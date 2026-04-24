#include <iostream>
#include <fstream>

int main () {
    std::ifstream in_file;  //creating file that can work with files
    std::string line;
    //int number{};
    //double number_1{};
    in_file.open ("C:\\Users\\Admin\\Mak\\Udemy\\File_reading\\test.txt"); // open file that can be readed
    if (!in_file){             //Check if file was opened properlly
        std::cerr<< "Cant open file"<<std::endl;
        
        return 1;
    }
    /*
    while (!in_file.eof()){
    in_file >> line
            >>number
            >>number_1;
    std::cout << line<<" "<<number<<" "<<number_1<<std::endl;
    }*/
    /*
    while (std::getline(in_file,line)){   //Get text in c++ string
        std::cout<<line<<std::endl;
    }*/

    char c;
    while (in_file.get(c)){
        std::cout<<c;
    }
    std::cout<<"File was open"<<std::endl;
    in_file.close();

    return 0;
}