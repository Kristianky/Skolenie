#include <iostream>
#include <string>

class acount {
    protected:
      std::string name;
      double money;
      double get_money () {return money;}
    public:
      acount (): name {"None"},money {0.0} {} //co args constructor
      acount (std::string name_val,double money_val) {name = name_val;
                                                      money = money_val;} //overloaded const
    public:
      ~acount () {};
      std::string get_name () {return name;} //getters
      acount (const acount &&rhs); //move const
      acount (const acount &lhs);  //copy const
      friend std::ostream &operator<< (std::ostream &lhs,const acount &rhs);
      acount &operator = (const acount &rhs);
      };

class saving_acount:acount {
    //using acount::acount;
    private:
       double saved_money;
    public:
      friend std::ostream &operator<< (std::ostream &os,const saving_acount &lhs);
      std::string get_name_sa () {return acount::name;} //getters
       saving_acount (); //no args const
       saving_acount (std::string name_val,double money_temp,double saved_money_temp); //overloaded const from base class
       double get_saved () {return saved_money;} // getter
       ~saving_acount () {}; //destructor
       saving_acount (const saving_acount &lhs);
       saving_acount &operator= (const saving_acount &rhs);
       };
       

//copy constructor acoount class

acount::acount(const acount &lhs):
  name {lhs.name},money {lhs.money} {std::cout << "copy account class";}

//copy constructor saving acoont

saving_acount::saving_acount (const saving_acount &lhs):
  acount {lhs} {saved_money = lhs.money;
                std:: cout << "copy saving account";}

//operator= account class
acount &acount::operator= (const acount &rhs){
  std::cout<< "Acount operator=";
  if (this == &rhs)
     return *this;
  name = rhs.name;
  money = rhs.money;
  return *this;
  }

//operator= saving acount
saving_acount &saving_acount::operator= (const saving_acount &rhs){
  std::cout<<"operator= saving account\n";
  if (this == &rhs)
    return *this;
  acount::operator=(rhs);
  saved_money = rhs.saved_money;
  return *this;
}

//operator ostream acount class
std::ostream &operator<< (std::ostream &lhs,const acount &rhs){
  lhs << "Your name is: "<< rhs.name << " Your money is: " << rhs.money;
  return lhs;
}

//operator ostream saving acount
std::ostream &operator<< (std::ostream &os,const saving_acount &lhs){
  os << "Your name is: "<<lhs.name<< " Your  money is: "<< lhs.money << " Your saved money is: "<< lhs.saved_money;
  return os;
}

//constructor overloaded from acount class
saving_acount::saving_acount (std::string name_val,double money_temp,double saved_money_temp):
  acount (name_val,money_temp) {saved_money = saved_money_temp;}

//no args const a
saving_acount::saving_acount():
  acount() {saved_money = 0;}


int main () {
    saving_acount kika {" ",5.0,6.1};
    std:: cout << kika.get_saved();
    saving_acount kiko {};
    std::cout<<kiko.get_name_sa();
    saving_acount ahoj {kiko};
    ahoj = kika;
    return 0;
}