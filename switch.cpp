#include <iostream>
//"switch" statement allows you to execute one block of code among many alternatives
//the "case" keyword is used to define each alternative
//the "break" keyword is used to exit the switch statement
//the "default" keyword is used to define a block of code that will be executed if no case matches
int main(){
    int month{};
    std::cout << "Enter a month (1-12): ";
    std::cin >> month;
    switch (month){
        case 1:
            std::cout << "January";
            break;
        case 2:
            std::cout << "February";
            break;
        case 3:
            std::cout << "March";
            break;
        case 4:
            std::cout << "April";
            break;
        case 5:
            std::cout << "May";
            break;
        case 6:
            std::cout << "June";
            break;
        case 7:
            std::cout << "July";
            break;
        case 8:
            std::cout << "August";
            break;
        case 9:
            std::cout << "September";
            break;
        case 10:
            std::cout << "October";
            break;
        case 11:
            std::cout << "November";
            break;
        case 12:
            std::cout << "December";
            break;
        default:
            std::cout << "Invalid month";
            break;
    }
    std::cout << std::endl;
    char grade{};
    std::cout <<"Enter your grade (A-F): ";
    std::cin >>grade;
    switch(grade){
        case 'A':
            std::cout <<"Excellent";
            break;
        case 'B':
            std::cout <<"Good";
            break;
        case 'C':
            std::cout <<"Average";
            break;
        case 'D':
            std::cout <<"Poor";
            break;
        case 'F':
            std::cout <<"Fail";
            break;
        default:
            std::cout <<"Invalid grade";
            break;
    }
    return 0;
}