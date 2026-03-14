#include <iostream>
//Namespace prevents naming conflicts
//"using namespace first;"inside the main function results in using the first one data 
namespace first{
    int x{5};
}
namespace second{
    int x{10};
}
int main(){
    std::cout << first::x <<'\n';
    std::cout << second::x <<'\n';
    return 0;
}