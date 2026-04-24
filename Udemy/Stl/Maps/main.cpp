#include <map>
#include <iostream>
#include <set>

void display(const std::map<std::string,std::set<int>>&m){
    std::cout<<"[ ";
    for (const auto &c:m){
        std::cout<<c.first<<" [";
        for (const auto s:c.second){
            std::cout<<s<<", ";
        }
        std::cout<<"] ";
    }
    std::cout<<"] \n";
}

template <typename t1,typename t2>
void display (const std::map<t1,t2> &m){
    std::cout<<"[ ";
    for(const auto &c:m){
        std::cout<<c.first<<", "<<c.second<<"; ";
    }
    std::cout<<"]\n";
}

void test1 () {
    std::map<std::string,int> m1 {
                                 {"Kiko",25},
                                 {"Kika",22},
                                 {"Vilko",15}
    };
    display(m1);
    m1.insert(std::pair("Mario",23));
    display(m1);
    m1.insert(std::make_pair("Mama",47));
    display(m1);
    m1["Oco"] = 51;
    display(m1);
    m1["Oco"] += 1;
    display(m1);
    m1.erase("Oco");
    display(m1);
    std::cout<<"Count for Kiko is: "<<m1.count("Kiko")<<std::endl;
    std::cout<<"Count for Oco is: "<<m1.count("Oco")<<std::endl;
    auto it = m1.find("Kika");
    if (it != m1.end()){
        std::cout<<"Found: "<<it->first<<std::endl;
    }
    m1.clear();
    display(m1);
}

void test2() {
    std::map<std::string,std::set<int>> m1 {
                                            {"Kiko",{100,90}},
                                            {"Kika",{50,60}},
                                            {"Mario",{20,30}}
    };
    display(m1);
    m1["Kiko"].insert(92);
    display(m1);
    auto it = m1.find("Kika");
    if(it!=m1.end()){
        it->second.insert(57);
    }
    display(m1);

}

int main( ) {
    test1();
    test2();
    return 0;
}
