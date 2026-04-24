#include <map>
#include <string>
#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <set>
#include <ctype.h>

void display (const std::map<std::string,int> &m) {
    std::cout<<"==============================================\n";
    std::cout<<std::setw(30)<<std::left<<"Word"
             <<"Count\n";
    std::cout<<"==============================================\n";
    for (const auto &c:m){
        std::cout<<std::setw(30)<<c.first<<c.second<<std::endl;
    }
    std::cout<<"==============================================\n";
}

int main() {
   std::ifstream read;
   std::string word;
   std::string get_line;
   std::map<std::string,int> count {{"zem",0},
                                    {"rod",0},
                                    {"Dunaj",0}
};
   std::map<std::string,std::set<int>> at_line {{"zem",{}},
                                                {"rod",{}},
                                                {"Dunaj",{}},
                                                {"Tatry",{}}};
    int lines {1};
 /*  read.open("C:\\Users\\Admin\\Mak\\Udemy\\Stl\\Chall3\\text.txt");
   if (!read){
    std::cerr<<"Cant open file!!";
    return 1;
   }
   while (read>>word){
    for (auto &c:count){
        if(word == c.first){
            c.second++;
        }
 }}
   display(count);
   read.close();*/
   read.open("C:\\Users\\Admin\\Mak\\Udemy\\Stl\\Chall3\\text.txt");
   if (!read){
    std::cerr<<"Cant open file!!";
    return 1;}
   while (std::getline(read,get_line)){
    word.erase();
    for (const auto &c:get_line){
       if(isalpha(c)){ 
       word.push_back(c);}
       else {
       for (auto &a:at_line){
          if (word == a.first){
            a.second.insert(lines);
        }
        }
        word.erase();
    }
   }
   lines++;}

   for (auto &c:at_line){
    for(auto &a:c.second){
        std::cout<<a<<std::endl;
    }
   }
   read.close();
   return 0;
}