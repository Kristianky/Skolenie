#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <ctype.h>

bool substirng(const std::string &input,const std::string &target){
   std::string input_temp = input;
   std::string target_temp = target;
   
   for (size_t i{0};i < target_temp.size();++i){
      if(isupper(target_temp.at(i))){
      target_temp.at(i) = tolower(target_temp.at(i));};
   }
   for (size_t i{0};i < input_temp.size();++i){
      if(isupper(input_temp.at(i))){
      input_temp.at(i) = tolower(input_temp.at(i));};
   }
   size_t find = target_temp.find(input_temp);
   if(find==std::string::npos){
      return false;
   }
   else 
    return true;
}

int main () {
    std::string input;
    int total_word {0};
    int input_word {0};
    std::ifstream file;
    
    do{ 
      file.open ("C:\\Users\\Admin\\Mak\\Udemy\\file_read_Chall_2//text.txt");
      if (!file){
          std::cerr<<"Cant open file\n";
          return 1;}
    std::cout<<"Please type word to find: ";
    std::cin>>input;
    std::string word{};
   
   if(input != "0"){    
    while (file>>word){
      if(substirng(word,input)){
         ++input_word;
      }
      total_word ++;
    
   }
  
   std::cout<<"Total words are: "<<total_word<<std::endl;
   std::cout<<"Finds words are: "<<input_word<<std::endl;}
   input_word = 0;
   total_word = 0;
   file.close();
   }
   while (input != "0");
  
   file.close();
   return 0;
}