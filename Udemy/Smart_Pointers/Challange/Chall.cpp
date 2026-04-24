#include <iostream>
#include <memory>
#include <vector>

class test{
   private:
     int data;

   public:
      test (): data{0} {std::cout<< "No args constructor. ("<<data<<")\n";}
      test (int data): data {data} {std::cout<<"Overloaded constructor. ("<<data<<")\n";}
      int get_data () const {return data;}
      ~test () {std::cout<< "Destructor. (" << data << ")\n";}
};

std::unique_ptr<std::vector<std::shared_ptr<test>>> make ();
void fill (std::vector<std::shared_ptr<test>> &vec);
void display (const std::vector<std::shared_ptr<test>> &vec);

int main () {
std::unique_ptr <std::vector<std::shared_ptr<test>>> vector;
vector = make();
fill (*vector);
display (*vector);

return 0;

}

std::unique_ptr<std::vector<std::shared_ptr<test>>> make (){
    std::unique_ptr<std::vector<std::shared_ptr<test>>> temp;
    temp = std::make_unique<std::vector<std::shared_ptr<test>>>();
    return temp;
}

void fill (std::vector<std::shared_ptr<test>> &vec){
    int how_many_data {0};
    int data_temp {0};
 
    std::cout << "====================================================";
    std::cout << "\nPlease type how many data do you want to store: \n";
    std:: cin >> how_many_data;
    std::cout << "Please type data: \n"<< how_many_data << " left\n";
    for (int i {0};i < how_many_data;++i){
        std::cin >> data_temp;
        vec.push_back(std::make_shared<test> (data_temp));      
        std::cout << how_many_data - i - 1 << " left\n";
    }

}

void display (const std::vector<std::shared_ptr<test>> &vec) {
    std::cout << "=======================================";
    std::cout << "Your datas are: \n";
    int i{0};
    for (const auto &ptr:vec) {
        std::cout << "Your data at: "<< i << " are: "<<ptr->get_data()<<std::endl;
         i++;
    }
}