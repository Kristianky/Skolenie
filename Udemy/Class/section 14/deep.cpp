#include <iostream>

class deep {

    private:
    int* data;

    public:
    void set_value (int d) {*data = d;}
    int get_value () {return *data;std::cout<<"Data is: "<<*data<<std::endl;}
    deep (int d);
    deep (const deep &source);
    ~deep (); 
};

deep::deep (int d) {
    data = new int;
    *data = d;
}

deep::deep (const deep &source)
  { data = new int; 
    *data = *source.data;
    std::cout << "Copy made.\n";
    } 

deep::~deep (){
    delete data;
    std::cout<<"Destructor ok.\n";
}

void display_deep(deep d) {std::cout<< d.get_value();std::cout<<std::endl;}

int main () {
    deep obj_1 {100};
    display_deep (obj_1);

    deep obj_2{obj_1};
    obj_2.set_value(1000);
    obj_2.get_value();
}