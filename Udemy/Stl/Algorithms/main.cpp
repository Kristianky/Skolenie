#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <cctype>

class person {
    private:
       std::string name;
       int age;
    public:
       person () = default;
       person (std::string name,int age):name {name},age {age}{}
       bool operator < (const person &rhs){
         return this ->age < rhs.age;
       }
       bool operator == (const person &rhs){
         return (this ->name == rhs.name && this ->age == rhs.age);
       }


};



void find_test ();
void count_test ();
void if_test (); //using lambda expresion
void replace_test ();
void all_of_test();
void string_transform ();

int main () {
    find_test ();
    count_test ();
    if_test();
    replace_test ();
    all_of_test ();
    string_transform();
    return 0;
}

void find_test() {
    std::cout<<"--------------------------------------------\n";
    std::vector<int> vec {1,2,3,4,5};
    auto loc = std::find (std::begin(vec),std::end(vec),3);
    if (loc != std::end(vec)){
        std::cout<< "I found your number: "<<*loc<<std::endl;
    }
    else 
      std::cout<<"Your number isnt there\n";


std::list<person> players {
    {"Kiko",25},
    {"Kika",23},
    {"Marrio",24}
};

auto loc_2 = std::find (players.begin(),players.end(),person {"Kiko",25});
if (loc_2 != players.end()) {
    std::cout<<"Find your best player\n";
}
else 
  std::cout<<"Player not found!!!\n";
};

void count_test() {
    std::cout<<"--------------------------------------------\n";
    std::vector<int> vec {1,2,3,1,2,5,1,5,1};
    int count = std::count(vec.begin(),vec.end(),1);
    std::cout<<"Found "<< count << " of number : 1\n";
}

void if_test () {
    std::cout<<"--------------------------------------------\n";
    std::vector<int> vec {1,2,50,40,20,55,100,33};
    int num = std::count_if(vec.begin(),vec.end(),[](int x){return x%2==0;});
    std::cout << "Odd numbers found: "<<num<<std::endl;

    num = std::count_if(vec.begin(),vec.end(),[](int x){return x%2!=0;});
    std::cout<<"Even numbers found: "<<num<<std::endl;
    std::cout<<std::endl;
}

void replace_test() {
    std::cout<<"--------------------------------------------\n";
    std::vector<int> vec {1,2,3,4,1,6,1,8,9};
    for (const auto c:vec){
        std::cout << c << ",";
    }
    std::cout<<"\n";
    std::replace(vec.begin(),vec.end(),1,100);
    for (const auto c:vec){
        std::cout << c << ",";
    }
    std::cout<<std::endl;
}

void all_of_test () {
    std::cout<<"--------------------------------------------\n";
    std::vector<int> vec {1,2,3,4,5,6,7,8};
    if(std::all_of(vec.begin(),vec.end(),[](int x){return x < 8;})){
        std::cout<<"Elements are lower.\n";
    }
    else 
        std::cout<<"Elemenst are bigger.\n";
    if (std::all_of(vec.begin(),std::end(vec),[](int x){return x > 0;})){
        std::cout<<"All numbers are bigger than 0\n";
    }
    else 
        std::cout<<"All numbers are not bugger than 0.\n";
}

void string_transform (){
    std::cout<<"--------------------------------------------\n";
    std::string name {"KRISTIAN TABACEK"};
    std::cout<<"Before transform: "<<name<<std::endl;
    std::transform(name.begin(),name.end(),name.begin(),::tolower);
    std::cout<<"After transform: "<<name<<std::endl;
}