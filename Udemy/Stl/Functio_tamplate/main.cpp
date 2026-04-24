#include <iostream>

template<typename T>
T func_1 (T a,T b){
   return (a < b) ? a:b;
}

template <typename t1,typename t2>
void display (t1 a,t2 b){
    std::cout<<a << " and "<<b<<std::endl;
}
struct Person{
   std::string name;
   int age;
   Person (std::string name = "None",int age = 60):
       name {name},age {age}{}
   ~Person (){};
   bool operator< (const Person &rhs){
    return this->age < rhs.age;
   }
   friend std::ostream &operator<<(std::ostream &os,const Person &rhs);
};
std::ostream &operator<<(std::ostream &os,const Person &rhs){
    return os<<rhs.name;
}

int main () {
   std::cout<<func_1 (10,20);
   std::cout<<func_1<double> (10.0,20.0);
   std::cout<<func_1('A','B');
   Person p1{"Kiko",50};
   Person p2;
   Person p3 = func_1 (p1,p2);
   std::cout << p3.name<<" is younger";

   display<int,double>(10,20.5);
   display('A',30);
   display("Hallo"," world");
   display(p1.age,p2.name);
   display (p1,p2);
   return 0;
}