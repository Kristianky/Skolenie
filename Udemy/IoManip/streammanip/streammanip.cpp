#include <iostream>
#include <iomanip>



int main () {
    bool one {true};
    bool two {false};

    //Bool manipulators

    std::cout<<std::boolalpha<<one<<"\n"; //bool alpha makes from 0/1 -> true/false
    std::cout<< std::noboolalpha<<two<<"\n";//nobool alpha makes from true/false -> 0/1
    std::cout.setf(std::ios::boolalpha); //this set boolalpha 
    std::cout<<std::resetiosflags (std::ios::boolalpha); // this reset all flags to default

    //int manipulator
    int three {10};
    std::cout<<std::hex<<three<<std::endl; //Makes form decimal -> hexadecimal
    std::cout<<std::oct<<three<<std::endl; // Makes to octal
    std::cout<<std::dec<<three<<std::endl; //returns to decimal
    
    //set method less used then first method
    std::cout.setf(std::ios::showbase); //show in base 
    std::cout.setf(std::ios::showpos);//Show + sign on begenning the number
    std::cout.setf(std::ios::uppercase);//Shows uppercase letters (In hexadecimal or in char)

    //reset all methodes to default
    std::cout<<std::resetiosflags(std::ios::showbase);
    std::cout<<std::resetiosflags(std::ios::showpos);
    std::cout<<std::resetiosflags(std::ios::uppercase);

    //floating points
    double four {10.56897412};
    std::cout << std::setprecision (2)<<four<<std::endl; // fix number at (n) and round last one
    std::cout << std::setprecision (2)<< std::fixed<<four<<std::endl;//fix numbers behind decimal point at (n) and round last one
    std::cout <<std::scientific<<four<<std::endl; //shows scientific "10.5e+ 008"

    std::cout.unsetf (std::ios::scientific | std::ios::fixed); //reset flags
    std::cout<<std::setprecision(10)<<std::showpoint<<four<<std::endl;//set max numbers to 10
    
    //fill and align
    std::cout<<"Hallo"<<std::setw(15)<<"world"<<std::endl;//set hallo for 15 spaces 
    std::cout<<"Hallo"<<std::setw(20)<<std::right<<"world"<<std::endl;//can set the output to the left or right
    std::cout<<std::setw(15)<<std::setfill('-')<<std::right<<"Hallo world\n";//set spaces to '-'

    return 0;
}