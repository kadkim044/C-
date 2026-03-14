#include <iostream>

int main(){
    std::cout <<"Enter your name :\n";
    std::string name{};
    std::getline(std::cin, name);
    if(name.length() >12){
        std::cout <<"Your name can't be over 12 characters long.";
    }
    else{
        std::cout <<"Hello "<<name;     //name.at(n) n th character
    }
    std::cout << name.insert(0, "Mr. ")<<"\n";//insert "Mr. " at the beginning
    std::cout << name.find(" ");//find "Doe" in the name
    std::cout << name.erase(0, 3)<<"\n";//erase from the name
    /*
    if(name.empty()){
        std::cout <<"You didn't enter your name.";
    }//empty name check
    name.clear(); //clear the name variable
    name.append("John Doe");//append a new name
    */



    return 0;
}