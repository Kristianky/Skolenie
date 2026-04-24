#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <string>
#include <list>

void func_1 ();
void func_2 ();
void func_3 ();
void func_4 ();
void func_5 ();

int main () {
    func_1 ();
    func_2();
    func_3();
    func_4();
    func_5();
    return 0;
}

void func_1 () {
    std::vector<int> vec {1,2,3,4,5};
    auto it = vec.begin();
    std::cout<<*it<<std::endl;
    it++;

    std::cout<<*it<<std::endl;
    it += 2;

    std::cout<<*it<<std::endl;
    it -=1;
    std::cout<<*it<<std::endl;
    std::cout<<"--------------------------------------------------------------------\n";}

void func_2 () {
     std::vector<int> vec {1,2,3,4,5};
     auto it = vec.begin();
     while (it != vec.end()){
        *it = 0;
        std::cout<<"{ " <<*it<< "}";
        it++;
     }
     std::cout<<"\n--------------------------------------------------------------------\n";
}

void func_3 () {
    std::vector<int> vec {1,2,3,4,5};
    std::vector<int>::const_iterator it = vec.begin();
    while (it != vec.end()){
        std::cout<<*it<<std::endl;
        it++;
    }
    std::cout<<"--------------------------------------------------------------------\n";
}

void func_4 () {
    std::list<std::string> name{"Kika","Kiko","Viliam"};
    std::list<std::string>::reverse_iterator it = name.rbegin();
    while (it != name.rend()) {
        std::cout<<*it<<std::endl;
        it++;
    }
    std::map<std::string,std::string> names{
        {"Kiko","Kika"},
        {"Mario","Lenka"},
        {"Oco","Mama"}
    };
    std::map<std::string,std::string>::iterator it_2 = names.begin();

    while (it_2 != names.end()){
        std::cout<<it_2->first<<" "<<it_2->second<<std::endl;
        it_2++;
    }
    std::cout<<"--------------------------------------------------------------------\n";
}

void func_5 () {
    std::vector<int> vec {1,2,3,4,5,6,7,8,9,10};
    auto start = vec.begin() +2;
    std::vector<int>::iterator finish = vec.end()-1;

    while (start != finish){
        std::cout<<*start<<std::endl;
        start++;
    }
    std::cout<<"--------------------------------------------------------------------\n";
}