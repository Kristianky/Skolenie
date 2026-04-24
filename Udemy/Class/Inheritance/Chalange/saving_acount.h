#ifndef _SAVING_ACOUNT_H_
#define _SAVING_ACOUNT_H_


#include "acount.h"

class saving_acount:public acount{
   private:
     static constexpr const char* def_name = "Unnamed saving account\n";
     static constexpr double def_balance = 0.0;
     static constexpr int def_int_rate = 1;
   protected:
     int int_rate;
   public: 
     saving_acount (std::string name = def_name,double balance = def_balance,int int_rate = def_int_rate);
     virtual bool deposit (double amount) override;
     virtual bool withdraw (double amount) override;
     virtual void print (std::ostream &os) const override;
     virtual ~saving_acount () = default;
};

#endif