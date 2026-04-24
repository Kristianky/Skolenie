#include "acount.h"

//constructor to acount.h
acount::acount (std::string name,double balance):
 name {name},balance {balance}{
     if (balance < 0)
       throw illegal_number();
 }

 acount::~acount () {

 }

//deposit function
 bool acount::deposit(double amount) {
    if ( amount < 0.0)
     {return false;}
    else 
     {balance += amount;
     return true;}     
 }

//withdraw function
 bool acount::withdraw (double amount){
    if (balance - amount >= 0.0)
      {balance -= amount;
      return true;}
    else 
      throw withdrav_negative();
 }

void acount:: print (std::ostream &os) const {
   os.precision (2);
   os<<std::fixed;
   os << "[Acount name: "<<name <<":"<<balance<<"]\n";
 }