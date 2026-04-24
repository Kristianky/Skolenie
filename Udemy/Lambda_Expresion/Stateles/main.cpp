#include <iostream>
#include <functional>
#include <vector>
#include <algorithm>
#include <string>

class person {
    friend std::ostream &operator<<(std::ostream &os,const person &rhs); 
  private:
    std::string name;
    int age;
  public:
    person (std::string name,int age):name{name},age{age}{};
    person (const person &p):name{p.name},age{p.age}{};
    std::string get_name() const {return name;}
    void set_name(std::string name_temp){this->name = name_temp;}
    int get_age() const {return age;}
    void set_age(int age_temp){this->age = age_temp;}
    
};

std::ostream &operator<<(std::ostream &os,const person &rhs){
    os << "[Person: "<<rhs.name<< ": "<<rhs.age<<"]\n";
    return os;
}

void test1 ();
void test2 ();
void test3 ();
void test4 ();
void test5 ();
void test6 ();
void test7 ();

int main() {
    test1();
    test2();
    test3();
    test4();
    test5();
    test6();
    test7();
}

void test1() {
    std::cout<<"---------Test 1----------\n";
    [] () {std::cout<<"Hi"<<std::endl;}();
    [] (int x) {std::cout<<x<<std::endl;} (100);
    [] (int x,int y){std::cout<<x+y<<std::endl;} (100,200);
}

void test2() {
    std::cout<<"---------Test 2----------\n";
    auto l1 = [](){std::cout<<"Hi\n";};
    l1();
    
    int num1 {50};
    int num2 {70};


    auto l2 = [](int x,int y){std::cout<<x+y<<std::endl;};
    l2(10,20);
    l2 (num1,num2);

    auto l3 = [](int &x,int y){std::cout<<"x: "<<x<<" y: "<<y<<std::endl;
                               x = 1000;
                               y = 1000;};
    l3(num1,num2);
    std::cout<<"num1 = "<<num1<<" num2 = "<<num2<<std::endl;

}

void test3() {
    std::cout<<"---------Test 3----------\n";
    person stogee ("Kiko",25);
    std::cout<<stogee<<std::endl;
    auto l1 = [](person p){std::cout<<p<<std::endl;};
    l1(stogee);

    auto l2 = [](const person &p){std::cout<<p<<std::endl;};
    l2(stogee);

    auto l3 = [](person &p){p.set_name("Mario");
                            p.set_age(22);
                            std::cout<<p<<std::endl;};
    l3(stogee);
    std::cout<<stogee<<std::endl;

} 

void filter_vector(const std::vector<int> &vec,std::function<bool(int)> func){
    std::cout<<"{";
    for(auto i:vec){
        if(func(i)){
            std::cout<<i<<" ";
        }
    }
    std::cout<<"}\n";
}

void test4(){
    std::cout<<"---------Test 4----------\n";
    std::vector<int> nums {1,2,3,4,5,6,7,8,9,10};

    filter_vector(nums,[](int x){return x > 5;});

    filter_vector(nums,[](int x) {return x <= 3;});

    filter_vector(nums,[](int x){return x <= 3 && x <= 6;});
}

auto make_lambda(){
    return [](){std::cout<<"This lambda was made using the lambda functoin.\n";};
}

void test5(){
    std::cout<<"---------Test 5----------\n";
    auto l1 = make_lambda();
    l1();
}

void test6(){
    std::cout<<"---------Test 6----------\n";
    auto l1 = [] (auto x,auto y){std::cout<<"X: "<<x<<"Y: "<<y<<std::endl;};

    l1(10,20);
    l1(15.2,16.3);
    l1(100.2,200);

    l1(person("Kiko",10),person ("Kika",22));
}

void test7() {
    std::cout<<"---------Test 7----------\n";
    std::vector<person> stogies {{"Kiko",25},
                                 {"Kika",22},
                                 {"Mario",23}};
    std::sort(stogies.begin(),stogies.end(),[](const person &p1,const person &p2){return p1.get_name() < p2.get_name();});

    std::for_each(begin(stogies),end(stogies),[](const person &p){std::cout<<p;});

    std::sort(stogies.begin(),stogies.end(),[](const person &p1,const person &p2){return p1.get_age()<p2.get_age();});

    std::for_each(begin(stogies),end(stogies),[](const person &p){std::cout<<p;});
}