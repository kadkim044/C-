#include <iostream>
#include <cmath>

using namespace std;
double getValueFromUser(){
    double input{};
    cin >>input;
    return input;
}
int main(){
    cout<< "Welcome to the hypotenuse of a right triangle calculator"<<'\n';
    cout<< "Enter the length of the sides of the right triangle"<<'\n';
    cout<< "side 1= ";
    double side1{getValueFromUser()};
    cout<< "side 2= ";
    double side2{getValueFromUser()};
    double hypo{sqrt(pow(side1, 2)+pow(side2, 2))};
    cout<<"the length of the hypotenuse is "<<hypo;

    return 0;
}