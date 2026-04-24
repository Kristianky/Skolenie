#include "saving_acount.h"

saving_acount::saving_acount (std::string name,double balance,int int_rate):
  acount {name,balance} {int_rate = int_rate;}

bool saving_acount::deposit (double amount){
    amount += amount * int_rate;
    return acount::deposit(amount);
}

 bool saving_acount::withdraw (double amount) {
  return acount::withdraw (amount);
 }

 void saving_acount:: print (std::ostream &os) const {
  os.precision (2);
  os<<std::fixed;
  os << "[Saving acount name: "<<name <<":"<<balance<<"]\n";
}