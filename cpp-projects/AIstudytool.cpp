#include <iostream>
#include <string>
#include <curl/curl.h>
#include <cstdlib>
#include <nlohmann/json.hpp>


using json = nlohmann::json;

size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* output);
std::string AskAI(std::string question);

int main()
{
    std::cout<< "========================\n";
    std::cout<< "     AI Study Tool\n";
    std::cout<< "========================\n\n";

    std::string question;
    std::cout<< "Ask your question:\n";
    getline(std::cin, question);

    std::string answer = AskAI(question);
    std::cout << "\nAI Answer:\n";
    std::cout << answer<<'\n';

    return 0;
}


// Receive data from API
size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* output)
{
    size_t totalSize = size * nmemb;
    output->append((char*)contents, totalSize);

    return totalSize;}

std::string AskAI(std::string question)
{
    CURL* curl;
    CURLcode res;
    std::string response;

    curl = curl_easy_init();

    if(curl)
    {
        // Get API key from environment variable
        const char* key = getenv("OPENAI_API_KEY");

        if(key == nullptr) {return "Error: API key not found.";}

        std::string apiKey = key;
        std::string url =
        "https://api.openai.com/v1/chat/completions";

        json body =
        {
            {"model","gpt-4o-mini"},
            {"messages",{{{"role", "system"},{"content", "You are a helpful AI tutor for engineering students."}},{{"role","user"},{"content",question}}}}
        };

        std::string jsonData = body.dump();
        struct curl_slist* headers = NULL;

        headers = curl_slist_append(headers, ("Authorization: Bearer " + apiKey).c_str());
        headers = curl_slist_append(headers, "Content-Type: application/json");

        curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
        curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, jsonData.c_str());
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response);

        res = curl_easy_perform(curl);

        if(res != CURLE_OK)
        {response = "Error connecting to OpenAI API.";}

        curl_easy_cleanup(curl);
        curl_slist_free_all(headers);

        // Convert API JSON response
        try
        {
            json result = json::parse(response);

            std::string answer =
            result["choices"][0]
            ["message"]
            ["content"];

            return answer;
        }

        catch(...)
        {return "Error parsing AI response.";}

    }

    return "Curl initialization failed.";
}