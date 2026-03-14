#include <iostream>

int getValueFromUser(){
    int input{};
    std::cout <<"Enter a number :";
    std::cin >>input;
    return input;
}
void doublication(int value){
    std::cout <<value <<" doubled is "<<value*2;
}
int add(int a,int b){
    return a+b;
}
int main(){
    //int num{getValueFromUser()};
    doublication(getValueFromUser());
    std::cout<<std::endl;
    std::cout <<add(4,5);
    return 0;
}