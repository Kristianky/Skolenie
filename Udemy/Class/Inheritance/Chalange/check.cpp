#include "check.h"

check::check(std::string name,double balance):
  acount {name=name,balance = balance}{

  }


bool check::withdraw (double amount){
    balance -= amount + fee;
    return acount::withdraw (amount);
}

bool check::deposit (double amount) {
  return acount::deposit (amount);
}

void check:: print (std::ostream &os) const {
  os.precision (2);
  os<<std::fixed;
  os << "[Check acount name: "<<name <<" : "<<balance<<"]\n";
}