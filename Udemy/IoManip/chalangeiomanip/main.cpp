#include <iostream>
#include <iomanip>
#include <vector>
#include <string>

struct city {
    std::string name;
    long population;
    double cost;
};

struct country{
    std::string name;
    std::vector<city> cities;
}; 

struct tours {
    std::string title;
    std::vector<country> country;
};

int main () {
    tours europe_tours
    {"Europe tours",
        {
            {
                "Spain",{
                    {"Madrid",3300000,500.54},
                    {"Barcelona",3000000,450.6},
                    {"Palma de Malorca",375373,800.69}
                }
                
            },
            {
                "Italy",{
                   {"Florencia",37500,700.63},
                   {"Rome",2553000,600.89},
                   {"Benatky",271000,300.54},
                   {"Pisa",88400,650.20}
                }
            },
            {
                "Cechia",{
                    {"Praha",1400000,300.81},
                    {"Brno",400000,200.54},
                    {"Ostrava",300000,250.30},
                }
            },
            {
                "Slovensko",{
                    {"Bratislava",500000,150.50},
                    {"Zilina",200000,100.20},
                    {"Kosice",250000,50.32}
                }
            }
       }
    };
    std::cout<<std::setw(56)<<std::setfill('-')<<europe_tours.title<<std::setw(44)<<std::setfill('-')<<'-'<<std::endl;
    for (auto acc_1:europe_tours.country){
        std::cout<<std::setw(30)<<std::left<<std::setfill(' ') <<acc_1.name;
        int i {0};
        for (auto acc_2:acc_1.cities){
            if(i != 0){
                std::cout<<std::setw(30)<<' ';
            }
            std::cout<<std::setw(30)<<acc_2.name
            <<std::setw(33)<<acc_2.population
            <<acc_2.cost<<std::endl;
            i++;
}
}
return 0;
}