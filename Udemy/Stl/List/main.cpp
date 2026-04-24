#include <iostream>
#include <list>
#include <algorithm>
#include <iterator>

class person {
    private:
      friend std::ostream &operator<< (std::ostream &os,const person &rhs);
      std::string name;
      int age;
    public:
      person():name{"Unknown"},age {0}{}
      ~person(){}
      person (std::string name,int age):name {name},age {age}{}
      bool operator<(const person &rhs){
        return (this->age<rhs.age);
      }
      bool operator==(const person &rhs){
        return (this->name == rhs.name && this->age == rhs.age);
      }
};
std::ostream &operator<< (std::ostream &os,const person &rhs){
    return os<<rhs.name<<": "<<rhs.age;
}
template <typename t>
void display(std::list<t> l){
    std::cout<<"[ ";
    for (const auto &c:l){
        std::cout<<c<<" ";
    }
    std::cout << "]\n";
}
void test1();
void test2();
void test3();
void test4();
void test5();
void test6();

int main(){
test1();
test2();
test3();
test4();
test5();
test6();
return 0;
}
void test1() {
   std::list<int> l1 {1,2,3,4,5};
   display (l1);
   std::list<std::string> l2;
   l2.push_back("Back");
   l2.push_front("Front");
   display(l2);
   l1 = {1,2,3,4,5,6,7,8,9};
   display(l1);
   std::list<int> l3 (10,100);
   display(l3); 
}

void test2(){
    std::list<int> l {1,2,3,4,5,6,7,8,9,10};
    display (l);
    std::cout<<"Size: "<<l.size();
    std::cout<<"\nFront: "<<l.front();
    std::cout<<"\nBack: "<<l.back();
    l.clear();
    std::cout<<"\nSize after clear: "<<l.size();
}

void test3(){
    std::list<int> l1{1,2,3,4,5,6,7,8,9};
    display(l1);
    l1.resize(5);
    display(l1);
    l1.resize(10);
    display(l1);
    std::list<person> l2;
    l2.resize(5);
    display(l2);

}

void test4(){
    std::list<int> l1{1,2,3,4,5,6,7,8,9,10};
    display(l1);
    auto it = std::find(l1.begin(),l1.end(),5);
    if(it != l1.end()){
        l1.insert(it,100);
    }
    display(l1);
    std::list<int> l2 {1000,2000,3000};
    l1.insert(it,l2.begin(),l2.end());
    display(l1);
    std::advance(it,-4);
    std::cout<<*it<<std::endl;
    l1.erase(it);
    display(l1);
}

void test5() {
    std::list<person> stogies {{"Kiko",25},
                               {"Kika",23},
                               {"Mario",24}};

    display (stogies);
    std::string name;
    int age;
    std::cout <<"Please type name: ";
    std::cin>>name;
    std::cout<<"Please type age: ";
    std::cin>>age;
    stogies.emplace_back(name,age);
    display(stogies);
    auto it = std::find(stogies.begin(),stogies.end(),person{"Kika",23});
    if (it != stogies.end()){
        stogies.emplace(it,"Gitka",48);
    }
    display(stogies);

}

void test6() {
    std::list<person> stogies {{"Kiko",25},
                               {"Kika",22},
                   
                               {"Mario",23}};
    display(stogies);
    stogies.sort();
    display(stogies);
}