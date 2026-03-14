#include <iostream>

// Type conversion in this example 
int main(){
    double x=(int) 3.14;//Explicit conversion
    std::cout << x<<'\n';
    char c=100;
    std::cout << c<<'\n';//implicit conversion
    std::cout<<(char)100<<'\n';//explicit conversion
    return 0;
}