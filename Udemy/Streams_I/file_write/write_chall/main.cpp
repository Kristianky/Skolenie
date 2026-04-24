#include <iostream>
#include <fstream>
#include <string>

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
        std::cerr<<"Cant open ofstream";
        return 2;
    }

    std::string line;
    int count{1};
    while (file>>line){
        std::getline(file,line);
        out_file<<count<<". : "<<line<<std::endl;
        ++count;
    }
    file.close();
    out_file.close ();
    std::cout << "Copy was made";
    return 0;
}