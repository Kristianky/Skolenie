#ifndef _ACOUNT_H_
#define _ACOUNT_H_
#include "I_print.h"
#include "Exept.h"
#include "Withdrav_negative.h"

#include <iostream>
#include <string>

class acount:public I_print,public illegal_number {
private:
  static constexpr const char* def_name = "Unnamed acount\n";
  static constexpr const double def_balance = 0.0;
protected:
  std::string name;
  double balance;
public:
  acount (std::string name = def_name,double balance = def_balance);
  virtual ~acount ();
  virtual bool deposit (double amount) = 0;
  virtual bool withdraw (double amount) = 0;
  virtual void print (std::ostream &os) const override;
};

#endif