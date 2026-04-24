#ifndef _I_PRINT_H_
#define _I_PRINT_H_

#include <iostream>

class I_print {
    friend std::ostream &operator << (std::ostream &os,const I_print &obj);
  public:
    virtual void print (std::ostream &os) const = 0;
    virtual ~I_print () = default; 
};

#endif