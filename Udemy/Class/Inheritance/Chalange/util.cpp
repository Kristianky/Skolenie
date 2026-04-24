#include "Util.h"
#include <memory>

void display (const std::vector<acount*> &acount){
    std::cout<<"------Acounts-------------------\n";
    for (auto vec:acount){
        std::cout << *vec<<"\n";
    }
}

void deposit (std::vector<acount*> &acount,double amount){
   std::cout<< "---------Deposit for acounts-------------\n";
   for (auto vec:acount){
    if (vec->deposit(amount)){
        std::cout << "Deposited: "<< amount << " to " << *vec << "\n";
    }
    else 
        std::cout<< "Deposit failed for: " <<*vec<< "\n";
   }
}

void withdraw (std::vector<acount*> &acount,double amount){
    std::cout<< "---------Deposit for acounts-------------\n";
    for (auto vec:acount){
     if (vec->withdraw(amount)){
         std::cout << "Withdrawed: "<< amount << " to " << *vec << "\n";
     }
     else 
         std::cout<< "Withdraw failed for: " << *vec<< "\n";
    }
 }