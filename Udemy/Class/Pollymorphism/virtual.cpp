#include <iostream>
#include <vector>
class i_printiable {
    friend std::ostream &operator << (std::ostream &os,const i_printiable &rhs);
  public:
    virtual void print_f (std::ostream &os) const= 0;
};

std::ostream &operator << (std::ostream &os,const i_printiable &rhs) {
  rhs.print_f (os);
  return os;
}

class acount:public i_printiable{
    public:
       virtual void say_hallo (double amount) {std::cout<<"Hallo from acount\n";}; 

       virtual ~acount() {std::cout<<"destructor from acount\n";}
       acount () {}
       virtual void print_f (std::ostream &os) const override {os << "Acount\n";}
};

class saving:public acount{
    public:
       virtual void say_hallo (double amount) override {
        std::cout << "Hallo from saving\n";
       }
       virtual ~saving() {std::cout<<"destructor from saving\n";}
       saving () : acount {} {}
       virtual void print_f (std::ostream &os) const override {os << "Saving\n";}
};

class trust:public acount{
    public:
      virtual void say_hallo (double amount) override { //ovveride check if i do mistake in pollymorph
        std::cout<<"Hallo from trust\n";
      }
      virtual ~trust() final {std::cout<<"destructor from trust\n";} //final cant be override in next class
      trust (): acount {} {}
      virtual void print_f (std::ostream &os) const override {os << "Trust\n";}
};

int main () {
    acount *p[3];
    
    p[0] = new acount();
    p[1] = new saving();
    p[2]= new trust();

    p[0] ->say_hallo (10);
    p[1]-> say_hallo(10);
    p[2] -> say_hallo (10);
    
    acount *one = new trust;
    std::cout << *one;
    std::cout << *p[1];
   // saving one;
   // saving &ref = one;
   // ref.say_hallo(10); // It will be saving acount say hallo

    //saving two;
   // acount &ref_1 = two;
   // two.say_hallo(10); // It will be saving acount say hallo
    
    delete p[0];
    delete p[1];
    delete p[2];

    return 0;
}

//chalange is in inheritance chalange