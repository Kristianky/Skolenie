#include <iostream>
#include <string>
#include <vector>

//creating template class
template <typename T>
class test
{
private:
    std::string name;
    T value;
public:
    test(std::string name,T value):name {name},value {value}{

    };
    ~test(){

    };
    std::string get_name () const {return name;}
    T get_value () const {return value;}
};

template <typename T1,typename T2>
struct pair{
   T1 value_1;
   T2 value_2;
};

int main () {
    std::cout<<"-----------------------------------------------------------\n";
    test<int> one{"Kiko",100};
    std::cout<<one.get_name()<<" "<<one.get_value()<<std::endl;
    test<std::string> two {"Kika","Mario"};
    std::cout<<two.get_name()<<" "<<two.get_value()<<std::endl;
    std::cout<<"--------------------------------------------------------\n";
    test<test<std::string>> four {"Kiko",{"C++","Viliam"}};
    std::cout << four.get_name()<<" "
              << four.get_value().get_name()<<" "
              <<four.get_value().get_value()<<std::endl;
    std::cout<<"----------------------------------------------------------\n";
    std::vector<test<int>> three;
    three.push_back(test<int> {"Oco",50});
    three.push_back(test<int> {"Mama",48});
    three.push_back(test<int> {"Vilko",15});
    for (const auto &c:three){
        std::cout<<c.get_name()<<" "<<c.get_value()<<std::endl;
    }
    std::cout<<"-----------------------------------------------------------\n";
    pair kiko{100,200.3};
    pair kika {"Kika",60.2};
    std::cout<<kiko.value_1<<" "
             <<kiko.value_2<<","
             <<kika.value_1<<" "
             <<kika.value_2<<std::endl;
    std::cout<<"-----------------------------------------------------------\n";
    return 0;

}
   





