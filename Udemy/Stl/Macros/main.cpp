#include <iostream>
#define MAX(a,b) ((a>b)?a:b)
#define SQUARE(a,b) ((a)*(b))  //use prentesies because it will not run propelly

int main() {
    
    std::cout<<MAX (10,20);
    std::cout<<SQUARE(20,50);
    return 0;
}