#include "trust.h"

trust::trust (std::string name,double balance,int int_rate,int count):
  saving_acount {name = name,balance = balance, int_rate = int_rate}{

  }

trust::~trust (){

}


bool trust::deposit (double amount){
    if (amount > 5000.0 && amount < trust::balance * 0.20 && count < 4 ){
        amount+=50.0;
        return saving_acount::deposit(amount);
    }
    else if (amount < trust::balance * 0.20 && count < 4){
       return saving_acount::deposit(amount);
    }
    else 
       return false;
    count ++;
    }

bool trust::withdraw (double amout) {
    return acount::withdraw(amout);
}

void trust:: print (std::ostream &os) const {
    os.precision (2);
    os<<std::fixed;
    os << "[Trust acount name: "<<name <<":"<<balance<<"]\n";
  }