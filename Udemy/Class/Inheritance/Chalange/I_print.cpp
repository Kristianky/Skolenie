#include "I_print.h"

std::ostream &operator << (std::ostream &os,const I_print &obj) {
    obj.print(os);
    return os;
}

