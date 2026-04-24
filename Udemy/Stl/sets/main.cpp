#include <iostream>
#include <string>
#include <set>


class person {
    private:
       friend std::ostream &operator<< (std::ostream &os,const person &rhs);
       std::string name;
       int age;
    public:
       person () = default;
       person (std::string name,int age):
           name {name},age{age}{
    
           }
       ~person (){};
       bool operator < (const person &rhs)const{
          return this->age < rhs.age;
       }
       bool operator = (const person &rhs)const{
          return (this->name == rhs.name && this->age == rhs.age);
       }
};
std::ostream &operator<< (std::ostream &os,const person &rhs){
    os<<rhs.name<<" : "<<rhs.age;
    return os;
}
template <typename T> 
void display (const std::set<T> &vec){
   std::cout<<"[ ";
   for(const auto &c:vec){
    std::cout<<c<<" ";
   }
   std::cout<<"]\n";
}

void test1 ();
void test2();
void test3();


int main() {
    test1();
    test2();
    test3();
    return 0;
}

void test1() {
    std::set<int> s1 {1,5,3,4,2};
    display(s1);
    s1 = {1,1,2,2,3,3,5,5,4,4,7,0,9};
    display (s1);
    s1.insert(10);
    if(s1.count(10)){
        std::cout<<"10 is in the set\n";
    }
    else 
        std::cout<<"10 is not in the set\n";
    auto it = s1.find(5);
    if(it != s1.end()){
        std::cout<<"5 was found\n";
    }
    else 
       std::cout<<"5 was not found\n";
    s1.clear();
    display(s1);
  }

void test2() {
    std::set<person> stogies {{"Kiko",25},
                              {"Kika",22}};
    display(stogies);
    stogies.emplace("Mario",23);
    display(stogies);
    stogies.emplace("Vilo",22);// it want work because 22 age is already there and operator< finds it in class person
    display(stogies);
    auto it = stogies.find(person{"Kiko",25});
    if (it!=stogies.end()){
        stogies.erase(it);
    }
    display(stogies);
    it = stogies.find(person {"XXX",23});
    if(it != stogies.end()){
        stogies.erase(it);
    }
    display(stogies);
}

void test3() {
    std::set<std::string> alpha {"A","B","C"};
    auto result = alpha.insert("D");
    display(alpha);
    std::cout<<std::boolalpha;
    std::cout<<"First: "<<*(result.first)<<std::endl;
    std::cout<<"Second: "<<result.second<<std::endl;
    std::cout<<std::endl;

    result = alpha.insert("A");
    display(alpha);
    std::cout<<"First: "<<*(result.first)<<std::endl;
    std::cout<<"Second: "<<result.second<<std::endl;
}