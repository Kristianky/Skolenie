#include <iostream>
#include <stack>
#include <vector>

template<typename T>
void display(std::stack<T> s){
    std::cout << "[ ";
    while (!s.empty()){
        std::cout<<s.top()<<", ";
        s.pop();
    }
    std::cout << " ]\n";
}

int main() {
    std::stack<int> s;
    std::stack <int,std::vector<int>> s1;//under line container

    for (int i:{1,2,3,4,5}){
        s.push(i);
    }
    display(s);
    s.pop();
    s.pop();
    display(s);
    while (!s.empty())
       s.pop();
    display(s);
    s.push(10);
    display(s);
    s.top() = 100;
    display(s);
    return 0;
       

    
}