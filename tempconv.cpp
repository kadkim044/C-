#include <iostream>
//C=(F-32)*5/9
int getValueFromUser(){
    std::cout <<"Choose the unit you want to work with (1-Celcius 2-Fehrenheit) :\n";
    int input{};
    std::cin >>input;
    return input;
}
double tempf(){
    double value{};
    std::cout <<"Enter the temperature :";
    std::cin >>value;
    return value; 
}
int main(){
    std::cout <<"Temperature Convertor\n";
    int unit{getValueFromUser()};
    switch (unit){
        case 1: {
            double temp{tempf()};
            std::cout <<"The temperature is "<<temp * 9.0/5 + 32<<" F";
        break;
        }
        case 2: {
            double temp{tempf()};
            std::cout <<"The temperature is "<<(temp -32)* 5.0/9<<" C";
        break;
        }
        default: std::cout <<"Invalid input";
    }
    return 0;
}