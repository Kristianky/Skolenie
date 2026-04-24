#include <iostream>
#include <queue>  //first in the end first in the line
#include <list>

template<typename t>
void display(std::queue<t> s){
    std::cout<<"[ ";
    while (!s.empty()){
        std::cout<<s.front()<<",";
        s.pop();
    }
    std::cout<<" ]\n";
}

int main(){
    std::queue<int> s;
    for (int i:{1,2,3,4,5}){
        s.push(i);
    }
    display(s);
    s.push(100);
    display(s);
    s.pop();
    s.pop();
    display(s);
    while (!s.empty())
       s.pop();
    display(s);
    std::cout<<"Size is: "<<s.size()<<std::endl;
    s.push(10);
    s.push(100);
    s.push(1000);
    display(s);
    s.front() = 5;
    s.back() = 5000;
    display(s);
    std::cout<<"Front is: "<<s.front()<<std::endl;
    std::cout<<"Back is: "<<s.back()<<std::endl;
    return 0;
}