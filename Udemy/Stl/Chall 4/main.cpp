#include <string>
#include <iostream>
#include <ctype.h>
#include <queue>
#include <stack>

void to_upper (const std::string &temp,std::stack<char> &s,std::queue<char> &q){
    for (const auto &c:temp){
        if (!isspace(c)){
            q.push(toupper(c));
            s.push(toupper(c));
        }
    }
}

void display (std::queue<char> q){
    std::cout<<"Queue: [";
    while(!q.empty()){
        std::cout<<q.front();
        q.pop();
    }
    std::cout<<"]\n";
}

void display (std::stack<char> s){
    std::cout<<"Stack: [";
    while(!s.empty()){
        std::cout<<s.top();
        s.pop();
    }
    std::cout<<"]\n";
}
bool is_palindrome(std::queue<char> temp1,std::stack<char> temp2){
    while(!temp1.empty()){
       if(temp1.front() != temp2.top()){
          return false;
       }
       else {
        temp1.pop();
        temp2.pop();
       }
    }
    return true;
}

int main() {
    std::string word{};
    std::queue<char> q;
    std::stack<char> s;
    bool result{false};
    std::cout<<"Please type sentence: ";
    std::getline(std::cin,word);
    to_upper(word,s,q);
    display(q);
    display(s);
    result = is_palindrome(q,s);
    std::cout<<"Palindrome ="<<result;
    return 0;
}