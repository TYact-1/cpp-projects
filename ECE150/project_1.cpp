#include <iostream>
#include <cmath>

int main();
int main(){
    
    double project1max;
    double project2max;
    double project3max;
    double project4max;
    double project5max;
    double midtermmax;
    double finalsmax;

    double project1;
    double project2;
    double project3;
    double project4;
    double project5;
    double midterm;
    double finals;

    std::cout << "=========================="<<std::endl;
    std::cout << "     Grade Calculator     "<<std::endl;
    std::cout << "=========================="<<std::endl;
    std::cout << "Enter your grade and the maximum grade of the Exams and projects." << std::endl;
    std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
    std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
    

    std::cout << "For project 1." << std::endl;
    std::cout << "Maximum Project Grade: ";
    std::cin >> project1max;
    while(project1max <= 0 || project1max != std::round(project1max)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project1max;}

    std::cout << "Your Project Grade: ";
    std::cin >> project1; 
    while(project1 > project1max || project1 < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project1;}
    

    std::cout << "For project 2." << std::endl;
    std::cout << "Maximum Project Grade: ";
    std::cin >> project2max;
    while(project2max <= 0 || project2max != std::round(project2max)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project2max;}

    std::cout << "Your Project Grade: ";
    std::cin >> project2; 
    while(project2 > project2max || project2 < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project2;}


    std::cout << "For project 3." << std::endl;
    std::cout << "Maximum Project Grade: ";
    std::cin >> project3max;
    while(project3max <= 0 || project3max != std::round(project3max)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project3max;}

    std::cout << "Your Project Grade: ";
    std::cin >> project3; 
    while(project3 > project3max || project3 < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project3;}


    std::cout << "For project 4." << std::endl;
    std::cout << "Maximum Project Grade: ";
    std::cin >> project4max;
    while(project4max <= 0 || project4max != std::round(project4max)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project4max;}

    std::cout << "Your Project Grade: ";
    std::cin >> project4; 
    while(project4 > project4max || project4 < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project4;}


    std::cout << "For project 5." << std::endl;
    std::cout << "Maximum Project Grade: ";
    std::cin >> project5max;
    while(project5max <= 0 || project5max != std::round(project5max)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project5max;}

    std::cout << "Your Project Grade: ";
    std::cin >> project5; 
    while(project5 > project5max || project5 < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> project5;}

    
    std::cout << "For midterm." << std::endl;
    std::cout << "Maximum Exame Grade: ";
    std::cin >> midtermmax;
    while(midtermmax <= 0  || midtermmax != std::round(midtermmax)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> midtermmax;}

    std::cout << "Your Midterm Grade: ";
    std::cin >> midterm; 
    while(midterm > midtermmax || midterm < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> midterm;}


    std::cout << "For Finals." << std::endl;
    std::cout << "Maximum Finals Grade: ";
    std::cin >> finalsmax;
    while(finalsmax <= 0  || finalsmax != std::round(finalsmax)){
        std::cout << "The maximum grade in each component must be a positive integer." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> finalsmax;}

    std::cout << "Your Project Grade: ";
    std::cin >> finals; 
    while(finals > finalsmax || finals < 0){
        std::cout << "The achieved grade in each component must be a value between 0 and the maximum grade inclusively." << std::endl;
        std::cout << "please enter again: ";
        std::cin >> finals;}


    double finals_points{100*(finals/finalsmax)};

    double project1_points{100*(project1/project1max)};
    if(project1_points < finals_points){
        project1_points = finals_points;}

    double project2_points{100*(project2/project2max)};
    if(project2_points < finals_points){
        project2_points = finals_points;}

    double project3_points{100*(project3/project3max)};
    if(project3_points < finals_points){
        project3_points = finals_points;}

    double project4_points{100*(project4/project4max)};
    if(project4_points < finals_points){
        project4_points = finals_points;}

    double project5_points{100*(project5/project5max)};
    if(project5_points < finals_points){
        project5_points = finals_points;}

    double midterm_points{100*(midterm/midtermmax)};
    if(project5_points < finals_points){
        project5_points = finals_points;}

    double exam_points{0.75*finals_points + 0.25*midterm_points};
    double project_points{(project1_points + project2_points + project3_points + project4_points + project5_points)/5};

    double grade;
    if(exam_points <= 40){
        grade = exam_points;}
    else if (exam_points >= 60){
        grade = (2/3)*exam_points + (1/3)*project_points;}
    else {grade = (1 - (1/60)*(exam_points - 40))*exam_points + (1/60)*(exam_points - 40)*project_points;}

    grade = std::round(grade + 1e-12);
    std::cout << "Your Final Grade is: "<< grade;

    return 0;
}