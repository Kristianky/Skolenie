#include <iostream>
#include <cctype>
#include <string>
#include <deque>
#include <iomanip>
#include <vector>


bool is_palindrome (const std::string &s){
    std::deque<char> d;
    int i {0};
    while (s[i]){
        if (isspace(s[i])){
           i++;
        }
        else {
          d.push_back(toupper(s[i]));
          i++;}
        
    }
    std::deque<char>::iterator it_beg = d.begin();
    std::deque<char>::reverse_iterator it_end = d.rbegin();
    for (size_t j{};j < d.size();j++){
        if (*(it_beg+j) != *(it_end+j)){
            return false;
        }
    } 
    return true;
}
void display (bool result,std::string &s){
    std::cout<<std::boolalpha<<"Result: "<<result;
    std::cout<<std::setw(5)<<std::right<<s;
}
int main (){
   std::string palindrome{};
   bool result{};
   std::cin>>palindrome;
   result = is_palindrome(palindrome);
   display(result,palindrome);
   return 0;
}