#include <iostream>
//"void" functions do not return a value
void fr(){
    std::cout<<"In fr()"<<'\n';
}
void dz(){
    std::cout << "Start dz()"<< '\n';
    fr();
    std::cout << "End dz()"<< '\n';
}

int main(){
    dz();
    fr();
    return 0;
}