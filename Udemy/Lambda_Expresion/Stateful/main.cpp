#include <iostream>
#include <algorithm>
#include <vector>


class person {
    friend std::ostream &operator<< (std::ostream &os,const person &rhs);
   private:
    std::string name;
    int age;
   public:
    person() = default;
    person(std::string name,int age):name{name},age {age}{}
    person (const person &p) = default;
    std::string get_name () const {return name;}
    int get_age () const {return age;}
    void set_age (int age){this->age = age;}
    
    auto change_person1(){return [this](std::string new_name,int new_age){name = new_name;age = new_age;};}
    auto change_person2(){return[=](std::string new_name,int new_age){name = new_name;age = new_age;};}
    auto change_person3(){return[&](std::string new_name,int new_age){name = new_name;age = new_age;};}
};



class lambda {
    private:
      int y;
    public:
      lambda(int y):y {y}{}

      void operator()(int x) const {std::cout<<x + y<<std::endl;}
};

class People {
    private:
      std::vector<person> people;
      int max_size;
    public:
      People(int max_size = 10):max_size{max_size}{}
      People (const People &p) = default;
      void add_person(std::string name,int age){
        people.emplace_back(name,age);
      }
      void set_max_people(int max){
        max_size = max;
      }

      int get_max_people () {return max_size;}

      std::vector<person> get_people(int max_age){
        std::vector<person> result;
        int count{0};
        std::copy_if(people.begin(),people.end(),std::back_inserter(result),[this,&count,max_age](const person &p){return p.get_age()>max_age && ++count <= max_size;});
        return result;
      }
};
std::ostream &operator<< (std::ostream &os,const person &rhs){
    os<<"["<<rhs.name<<" : "<<rhs.age<<"]\n";
    return os;
}

int global_var {1000};

void test1 ();
void test2 ();
void test3 ();
void test4 ();
void test5 ();
void test6 ();
void test7();
void test8();
void test8();
void test9();
void test10();

int main () {
    test1();
    test2();
    test3();
    test4();
    test5();
    test6();
    test7();
    test8();
    test9();
    test10();
    return 0;
}
//global variables cannot be catch by lambdas but it can be used in logic
void test1 (){
    std::cout<<"--------------test 1-------------\n";

    int local_var {100};

    auto l = [local_var]() {std::cout<<local_var<<std::endl;
                            std::cout<<global_var<<std::endl;};
    l();
}

void test2(){
    std::cout<<"--------------test 2-------------\n";

    int local_var {100};

    auto l= [local_var]() mutable {local_var += 100;                   //we must use mutable because lambda will make it const
                                   std::cout<<local_var<<std::endl;};
    l();
    std::cout<<local_var<<std::endl;

    l();                                                              //lambda copy only first time then its captured in and modify his own value because only constructor copy then its use operator()
    std::cout<<local_var<<std::endl;
}

void test3 () {
    std::cout<<"--------------test 3-------------\n";
    int local_var {100};

    auto l = [&local_var]()mutable{local_var += 100;
                                   std::cout<<local_var<<std::endl;};
    l();
    std::cout<<local_var<<std::endl;
}

void test4() {
    std::cout<<"--------------test 4-------------\n";
    
    int x{100};
    int y{200};
    int z{300};   //z is not use in lambda so its not captured

    auto l= [=]()mutable {x += 100;                            //= sign will copy all variables by value
                          y+=100;
                          std::cout<<x<<std::endl;
                          std::cout<<y<<std::endl;};
    l();
    std::cout<<std::endl;
    std::cout<<x<<std::endl;
    std::cout<<y<<std::endl;
    
}

void test5 () {
    std::cout<<"--------------test 5-------------\n";
   
    int x{100};
    int y{200};
    int z{300};  

    auto l= [&]()mutable{x += 100;                      //& sign will copy all variables by refrence
                         y += 100;
                         z += 100;
                         std::cout<<x<<std::endl;
                         std::cout<<y<<std::endl;
                         std::cout<<z<<std::endl;};
    l();
    std::cout<<std::endl;

    std::cout<<x<<std::endl;
    std::cout<<y<<std::endl;
    std::cout<<z<<std::endl;
}

void test6 () {
    std::cout<<"--------------test 6-------------\n";
   
    int x{100};
    int y{200};
    int z{300};  

    auto l= [=,&y]()mutable {
        x += 100;                      //capture evrithing by value except y
        y += 100;
        z += 100;
        std::cout<<x<<std::endl;
        std::cout<<y<<std::endl;
        std::cout<<z<<std::endl;};
    l();

    std::cout<<std::endl;

    std::cout<<x<<std::endl;
    std::cout<<y<<std::endl;
    std::cout<<z<<std::endl;
}

void test7 (){
    std::cout<<"--------------test 7-------------\n";
    int x{100};
    int y{200};
    int z{300};  

    auto l = [&,y,z]()mutable{
        x += 100;
        y += 100;
        z += 100;
        std::cout<<x<<std::endl;
        std::cout<<y<<std::endl;
        std::cout<<z<<std::endl;
    };
    l();

    std::cout<<std::endl;
    std::cout<<x<<std::endl;
    std::cout<<y<<std::endl;
    std::cout<<z<<std::endl;
}

void test8(){
    std::cout<<"--------------test 8-------------\n";
    person one {"Kiko",25};
    std::cout<<one;

    auto change_person1 = one.change_person1();
    change_person1 ("Kika",22);
    std::cout<<one;

    auto change_person2 = one.change_person2();
    change_person2("Mario",23);
    std::cout<<one;

    auto change_person3 = one.change_person3();
    change_person3("Vilko",15);
    std::cout<<one;



}

void test9 ()  {
    std::cout<<"--------------test 9-------------\n";
   int y {100};
   lambda lambda1 (y);

   auto lambda2 = [y] (int x) {std::cout<<x+y<<std::endl;};

   lambda1(100);
   lambda2(100);
}

void test10() {
    std::cout<<"--------------test 10-------------\n";
   People friends;
   friends.add_person("Kiko",25);
   friends.add_person("Kika",21);
   friends.add_person("Mario",23);
   friends.add_person("Mama",48);
   friends.add_person("Oco",51);
   friends.add_person("Viliam",15);

   auto result = friends.get_people(17);

   std::cout<<std::endl;
   for (const auto &c:result){
    std::cout<<c<<std::endl;
   }
   std::cout<<std::endl;
   friends.set_max_people(3);
   result = friends.get_people(17);
   for(const auto &c:result){
    std::cout<<c<<std::endl;
   }

   std::cout<<std::endl;

   result = friends.get_people(50);

   for(const auto &c:result){
    std::cout<<c<<std::endl;
   }

}