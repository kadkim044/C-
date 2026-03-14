#include <iostream>

double getValueFromUser(){
    double input{};
    std::cout <<"Enter a number :";
    std::cin >>input;
    return input;
}
char getValueFromUser1(){
    char input{};
    std::cout <<"Enter an operation (+,-,*,/) :";
    std::cin >>input;
    return input;
}
int main(){
    std::cout <<"********CALCULATOR********" << std::endl;
    double num1{getValueFromUser()};
    char op{getValueFromUser1()};
    double num2{getValueFromUser()};
    switch(op){
        case '+':
        std::cout <<num1 <<" + "<<num2<<" = "<<num1 + num2;
        break;
        case '-':
            std::cout <<num1 <<" - "<<num2<<" = "<<num1 - num2;
            break;
        case '*':
            std::cout <<num1 <<" * "<<num2<<" = "<<num1 * num2;
            break;
        case '/':
            if (num2 != 0)
                std::cout <<num1 <<" / "<<num2<<" = "<<num1 / num2;
            else
                std::cout <<"Division by zero error";
            break;
        default:
            std::cout <<"Invalid operator";
            break;
    }
    std::cout << std::endl;
    std::cout <<"*************************";
    return 0;
}