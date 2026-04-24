#include <iostream>

double dividing (double km,double miles) {
    if (km && miles == 0)
       throw 0;
    if (km/miles < 0)
       throw std::string {"Number is less then 0\n"};
    return km/miles;
}

void func_2 ();
void func_3 (); 
void func_1 ();
 

int main() {
    std::cout << "Start main";
    double km;
    double miles;
    double result;

    std::cout<< "Please type kilometers: ";
    std::cin >> km;
    std::cout<< "Please type miles: ";
    std::cin >> miles;
    
    try {
        result = dividing (km,miles);
        std::cout << "Your result is: " << result;
        }
    catch (int &ex){
        std::cerr << "You cant divide by 0 !!!!\n";
    }
    catch (std::string &ex){
        std::cerr<< ex;
    }

    std::cout<< "Please type kilometers: ";
    std::cin >> km;
    std::cout<< "Please type miles: ";
    std::cin >> miles;

    try {
        if (miles && km == 0)
           {throw 0;}
        std::cerr << "Your result is: " << km/miles<<std::endl;
        }
    catch (int &ex){
        std::cerr << "You cant divide by 0 !!!!\n";
    }
     
    func_1 ();
    std::cout << "End main";
    return 0;
}


void func_3 () {
    std::cout << "Starting func 3\n";
    throw 100;
    std:: cout << "Ending func 3\n";
}

void func_2 () {
    std::cout << "Starting func 2\n";
    try {
        func_3 ();
    }
    catch (int &ex){
        std::cerr << "Error handled in function_2\n";
    }
    std:: cout << "Ending func 2\n";
}

void func_1 () {
    std::cout << "Starting func 1\n";
    func_2();
    std:: cout << "Ending func 1\n";
}
 
//chalange is in inherutance
