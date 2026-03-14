#include <iostream>

int main() {
    //"int" for integer (whole number)
    //"double" for number with decimals
    //"char" for single character
    //"bool" for boolean (true/false)
    //"string" for text 
    int x; //declaration
    x=5; //assignement
    int y=9;//or directly
    //or just int x,y; to declare multiple variables
    int sum=x+y;
    int pro=x*y;
    double price=9.99;
    char grade='A';
    char currency='$';
    std::string location="Algeria";
    std::cout << x<< std::endl ;
    std::cout << y << std::endl ;
    std::cout << sum << std::endl;
    std::cout << pro << std::endl;
    std::cout <<"I bought it for "<< price <<currency<<std::endl;
    std::cout <<"My grade in maths is "<< grade <<std::endl;
    std::cout <<"I live in "<< location <<std::endl;
    return 0;
}
