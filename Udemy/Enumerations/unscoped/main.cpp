#include <iostream>
#include <string>
#include <vector>

enum direction {North,West,South,East};

enum grocery_items {Apple,Milk,Orange,Banana};

enum state{Engine_failure,Inclement_weather,Nominal,Unknown};
enum sequence {Abort,Hold,Lunch};
// enum streat {North} = compiler error bcs of using north 2 times

std::string string_to_direction (direction Direction){
    std::string result{};

    switch (Direction)
    {
    case North:
        result = "North\n";
        break;
    case West:
        result = "West\n";
        break;
    case South:
        result = "South\n";
        break;
    case East:
        result = "East\n";
        break;
    default:
        result = "Unknown direction\n";
        break;
    }
    return result;
}

std::ostream &operator<<(std::ostream &os,grocery_items rhs){
    switch (rhs)
    {
    case Apple:
        os<<"Apple";
        break;
    case Milk:
        os<<"Milk";
        break;
    case Orange:
        os<<"Orange";
        break;
    case Banana:
        os<<"Banana";
        break;
    
    default:
        os<<"Invalid item";
        break;
    }
    return os;
}

bool is_valid_grocery_item (grocery_items temp){
    switch (temp){
        case Apple:
        case Milk:
        case Orange:
        case Banana:
          return true;
        default:
          return false;
    }
}

void display_grocery_list(const std::vector<grocery_items> &grocery_list){
    std::cout<<"Grocery list ------------------------\n";
    int valid_count{};
    int invalid_count {};
    for (grocery_items temp:grocery_list){
        std::cout<<temp<<std::endl;
        if (is_valid_grocery_item(temp)){
            valid_count++;
        }
        else 
            invalid_count++;
    }
    std::cout<<"--------------------------------------------\n";
    std::cout<<"Valid counts: "<<valid_count<<std::endl;
    std::cout<<"Invalid counts: "<<invalid_count<<std::endl;
}

std::istream &operator>>(std::istream &is,state &State){
    std::underlying_type_t<state> user_input;
    is>>user_input;
    switch (user_input){
          case Engine_failure:
          case Inclement_weather:
          case Nominal:
          case Unknown:
             State = state(user_input);
             break;
          default: 
             std::cout<<"User input is not valid\n";
             State = Unknown;

     }
     return is;
}

std::ostream &operator<<(std::ostream &os,const sequence &temp){
    switch (temp)
    {
    case Abort:
        os<<"Abort";
        break;
    case Hold:
        os<<"Hold";
        break;
    case Lunch:
        os<<"Lunch";
        break;
    }
    return os;
}

void initiate (sequence temp){
    std::cout<<"Initiate "<<temp<<" sequence!!\n";
}

void test2();
void test1();
void test3();

int main () {
    test1();
    test2();
    test3();
    return 0;
}

void test1() {
    std::cout<<"----test 1-----------------\n";

    direction Direction {North};
    std::cout<<"Direction"<<North<<std::endl;
    std::cout<<string_to_direction(Direction);
    
    // Direction = 5 = compiler error bcs enum have only 4 ints  
    
    Direction = West;
    std::cout<<"Direction"<<North<<std::endl;
    std::cout<<string_to_direction(Direction);
    

    Direction = direction(100);
    std::cout<<"Direction"<<North<<std::endl;
    std::cout<<string_to_direction(Direction);
    
    Direction = static_cast<direction>(100);
    std::cout<<"Direction"<<North<<std::endl;
    std::cout<<string_to_direction(Direction);


}

void test2(){
    std::cout<<"----test 2-----------------\n";

    std::vector<grocery_items> list;

    list.push_back(Banana);
    list.push_back(Apple);
    list.push_back(Milk);
    list.push_back(Apple);

    int helicopter {1000};

    list.push_back(grocery_items(helicopter));
    list.push_back(grocery_items(0));

    display_grocery_list(list);
}

void test3(){
    std::cout<<"----test 3-----------------\n";

    state test;
    std::cout<<"Lunch state: ";
    std::cin>>test;

    switch(test){
        case Engine_failure:
        case Unknown:
           initiate(Abort);
           break;
        case Inclement_weather:
           initiate(Hold);
           break;
        case Nominal:
           initiate (Lunch);
           break;
    }
}