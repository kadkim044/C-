#include <iostream>

//"if" statement lets you execute a block of code only if a certain condition is true
//if the condition is false, the code block will be skipped
//the "else" statement lets you execute a block of code if the condition is false
//the "else if" statement lets you check multiple conditions
int main(){
    int num{};
    std::cout <<"Enter an intger :";
    std::cin >>num;
    if(num%2 ==0){
    std::cout <<num<<" is even"<<'\n';
    }
    else{
        std::cout <<num<<" is odd";
    }

    return 0;
}