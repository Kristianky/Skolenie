#include <iostream>

class Shallow
{
    private: 
    int* data;
    
    public:

    void set_value (int d) {*data = d;}
    int get_value () {return *data; std::cout<<std::endl;}
    //constructor
    Shallow (int d);
    //copy constructor
    Shallow (const Shallow &source);
    //destructor
    ~Shallow();

};

Shallow::Shallow(int d)
{ data = new int;
  *data = d;}

Shallow::Shallow(const Shallow &source)
    :data {source.data}{
    std::cout << "Copy was made";
    }

Shallow::~Shallow(){
    delete data;
    std::cout<<"Data was deleted\n";
}

void display_shallow (Shallow d) {d.get_value();std::cout<<std::endl;}

int main () {
    Shallow obj_1 {100};
    display_shallow(obj_1);

   // Shallow obj_2 {obj_1};
    //obj_2.set_value(1000);

    return 0;

}

