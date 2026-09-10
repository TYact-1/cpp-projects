#include <iostream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

int main()
{
    json student;

    student["name"] = "Nicholas";
    student["major"] = "Electrical Engineering";

    std::cout << student << std::endl;

    return 0;
}