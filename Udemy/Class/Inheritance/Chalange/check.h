#ifndef _CHECK_H_
#define _CHECK_H_

#include "acount.h"

class check:public acount{
private:
static constexpr const char* def_name = "Unnamed acount\n";
static constexpr const double def_balance = 0.0;
const double fee = 1.50;
public:
check (std::string name = def_name,double balance= def_balance);
virtual ~check () = default;
virtual bool withdraw (double amount) override;
virtual bool deposit (double amount) override;
virtual void print (std::ostream &os) const override;
};

#endif