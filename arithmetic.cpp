#include <iostream>

int main() {
    int students{20};
    //students=students+1;
    //this is the same as students+=1; it is a shortcut
    //students+=1;
    //if I want to increase the number of students by 1 just do this
    students++;
    //same with subtracting
    std::cout <<"the number of students is "<<students<<'\n';
    int x{30};
    int remainder{x%7};
    std::cout<<"the remainder of "<<x<<" divided by 7 is "<<remainder<<'\n';
    return 0;
}