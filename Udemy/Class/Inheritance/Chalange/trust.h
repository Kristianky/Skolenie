#ifndef _TRUST_H_
#define _TRUST_H_

#include "saving_acount.h"

class trust:public saving_acount{
    private:
    static constexpr const char* def_name = "Unnamed saving account\n";
    static constexpr double def_balance = 0.0;
    static constexpr int def_int_rate = 0;
    public:
    int count;
    trust (std::string name = def_name,double balance = def_balance,int int_rate = def_int_rate,int count = 0);
    virtual ~trust();
    virtual bool deposit (double amount) override; 
    virtual bool withdraw (double amount) override;
    virtual void print (std::ostream &os) const override;
  
};
#endif