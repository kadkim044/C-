#include <iostream>
#include <vector> 
typedef std::string text_t;
//"typedef" is used to create an alias for a data type
//a better way to define a type alias in C++11 and later is to use "using"
//using text_t = std::string;
 int main(){
    text_t firstName{"Hakim"}; //same as std::string firstName{"Hakim"};
    std::cout << "FirstName: " << firstName << '\n';

    return 0;
 }