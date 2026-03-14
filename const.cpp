#include <iostream>
//"const" for constant values , it can be used to define variables whose values cannot be changed
int main(){
    const double PI{3.14159};
    double radius{10};
    double circumference{2*PI*radius};
    std::cout<<circumference<<" cm";
    return 0;
}