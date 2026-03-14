#include <iostream>
//&& is the logical operator and
//|| is the logical operator or
//! is the logical operator not
int main(){
    int temp{};
    std::cout <<"Enter the Tempreture :";
    std::cin >>temp;
    if(temp>0 && temp<=30){
        std::cout <<"The tempreture is good.";
    }
    else{
        std::cout <<"The tempreture is not good.";
    }
    bool sunny{true};
    if(!sunny){
        std::cout <<"It is not sunny today.";
    }
    else{
        std::cout <<"\nIt is sunny today.";
    }
    return 0;
}