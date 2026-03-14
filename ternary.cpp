#include <iostream>
//ternary operator"condition ? expr1 : expr2" can be used to replace simple if-else statements
int main(){
    int grade{80};
    /*
    if(grade>=70){
        std::cout <<"You passed";
    }
    else{
        std::cout <<"You failed";
    }
    */
   grade>=70 ? std::cout <<"You passed" : std::cout <<"You failed";
   std::cout << std::endl;
   bool hunger=true;
   hunger ?std::cout <<"I am hungry" : std::cout <<"I am not hungry";
   std::cout << std::endl;
    return 0;
}