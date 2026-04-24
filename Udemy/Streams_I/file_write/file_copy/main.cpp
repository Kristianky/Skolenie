#include <iostream>
#include <string>
#include <fstream>

int main() {
    std::ifstream file;
    std::ofstream out_file;

    file.open("C:\\Users\\Admin\\Mak\\Udemy\\file_write\\file_copy\\read.txt");
    out_file.open("write.txt");
    if(!file){
        std::cerr<<"Cant open ifstream";
        return 1;
    }
    if(!out_file){
        std::cerr<<"cant open ofstream";
        return 2;
    }
    
    std::string line;
    while (file>>line){
        std::getline(file,line);
        out_file<<line<<std::endl;
    }
    file.close();
    out_file.close();

    return 0;
}