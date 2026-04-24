#include <iostream>
#include <fstream>
#include <string>

int main () {
    std::string line;
    std::ofstream write_file;

    write_file.open ("test.txt",std::ios::app);
    if (!write_file){
        std::cerr<<"Cant open file";
        return 1;
    }

    std::cout <<"Please type some data: "<<std::endl;
    std::getline (std::cin,line);
    write_file<<line<<std::endl;

    write_file.close ();
    return 0;
}