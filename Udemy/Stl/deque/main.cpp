#include <iostream>
#include <deque>
#include <vector>
#include<algorithm>
template <typename t>
void display (std::deque<t> &d) {
    std::cout<<"[ ";
    for(const auto &c:d){
        std::cout<<c<<" ";
    }
    std::cout<<"]\n";
 }
 void test_1 ();
void test1 ();
void test2 ();
void test3();
void test4 ();
void test5 ();

int main () {
   test1();
   test2();
   test3();
   test4();
   test5();
   return 0;
}

void test1 () {
   std::deque<int> test{1,2,3,4,5};
   display(test);
   test = {2,4,5,6};
   display(test);
   std::deque<int> test1 (10,100);
   display (test1);
   test1[0]= 20;
   test1.at(4) = 30;
   display(test1);
}

void test2 () {
    std::deque<int> d {0,0,0};
    display(d);
    d.push_back(10);
    d.push_back(20);
    d.push_back(30);
    display(d);
    d.push_front(100);
    d.push_front(200);
    d.push_front(300);
    display (d);
    std::cout<<"Front: "<<d.front();
    std::cout<<"\nBack: "<<d.back();
    std::cout<<"\nSize: "<<d.size()<<std::endl;
    d.pop_back();
    d.pop_front();
    display(d);
}

void test3(){
    std::vector<int> vec {1,2,3,4,5,6,7,8,9};
    std::deque<int> d {};

    for (const auto &c:vec){
        if (c%2 == 0){
            d.push_back(c);
        }
        else 
           d.push_front(c);
    }
    display(d);
}

void test4() {
    std::vector<int> vec{1,2,3,4,5,6,7,8,9,10};
    std::deque<int> d{};
    for(const auto &c:vec){
        d.push_front(c);
    }
    display(d);
    d.clear();
    for (const auto &c:vec){
        d.push_back(c);
    }
    display (d);
}

void test5() {
    std::vector<int> vec {1,2,3,4,5,6,7,8,9};
    std::deque<int> d {};
    std::copy(vec.begin(),vec.end(),d.begin());
    display(d);
    d.clear();
    std::copy(vec.begin(),vec.end(),std::back_inserter(d));
    display(d);    
}