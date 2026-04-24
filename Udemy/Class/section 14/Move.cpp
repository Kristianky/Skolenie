#include <iostream>
#include <vector>
class move{

    private:
    int* data;

    public:
    void set_value(int d) {*data=d;}
    int get_value () {return *data;std::cout<<data<<"\n";}
    move (int d);
    move (move &&source);
    ~move ();
};

move::move(int d){
    data = new int;
    *data = d;
    std::cout<< "constructor ok"<<*data<<"\n";
}
move::move(move &&source)
    :data {source.data}{
    source.data = nullptr;
    std::cout<<"move constructor done. "<<*data<< "\n";
    }

move::~move(){
    delete data;
    std::cout << "Data deleted by constructor. "<<"\n";
}
    
int main () {
   std::vector<move> vec;
   vec.push_back(move {10});
   vec.push_back(move {20});
   vec.push_back(move {30});
   vec.push_back(move {40});
   vec.push_back(move {50});
   for (int i{0};i<vec.size();++i){
   std::cout<<vec.at(i).get_value()<<std::endl;
   }
   return 0;
    
}    