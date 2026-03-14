#include <iostream>
#include <cmath>
//A forward declaration allows us to tell the compiler about the existence of an identifier before actually defining the identifier.
int getValueFromUser();

double getValueFromUser2(){
    double input{};
    std::cout <<"Enter a negative number";
    std::cin >>input;
    return input;
}

int main(){
    int num{getValueFromUser()};
    std::cout <<num <<" doubled is "<<num*2<<std::endl;
    double num2{getValueFromUser2()};
    std::cout <<"The absolute value of "<<num2<<" is "<<std::fabs(num2);
    return 0;
}


int getValueFromUser(){
    int input{};
    std::cout << "Enter an integer: "<<std::endl;
    std::cin >>input;
    return input;
}