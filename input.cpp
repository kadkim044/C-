#include <iostream>

int main(){
    std::cout <<"Where are you from?: "<<'\n';
    std::string location;
    std::cin >> location;
    //if there is a cin before getline, there is a newline character left in the input buffer to prevent this we use in getline ">>std::ws"
    std::cout << "What is your name?: "<<'\n';
    std::string name;
    std::getline(std::cin >> std::ws, name);
    //using the getline function allows for spaces in the input by reading the entire line
    std::cout <<"How old are you?: "<<'\n';
    int age;
    std::cin >> age;
    std::cout <<"Hello "<<name<<" You are "<<age<<" old ,and you are from "<<location;

    return 0;
}