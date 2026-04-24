#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include <limits>

int main () {
    std::istringstream iss {"Kiko 100.0 10"};
    std::string name;
    int total {};
    double number {};

    iss>>name>>number>>total;
    std::cout << std::setw(10)<<std::left<<name
              <<std::setw(5)<<number
              <<total<<std::endl;
    
    std::ostringstream oss;
    oss << std::setw(10)<<std::left<<name
    <<std::setw(5)<<number
    <<total<<std::endl;
    std::cout<<oss.str();
    

    std::cout << "-----------------------data validation-------------";
    std::string line_1;
    int value;
    bool done {false};
    do {
        std::cout <<"PLease enter the int: \n";
        std::cin >> line_1;
        std::istringstream validator{line_1};
        if(validator>>value){
            done = true;
        }
        else 
        std::cout << "Sorry that is not intiger";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
    }
    while (!done);
    std::cout << "You entered: "<<value;
    return 0;

}