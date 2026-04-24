#ifndef _WITHDRAV_NEGATIVE_H_
#define _WITHDRAW_NEGATIVE_H_
#include <exception>
#include <iostream>

class withdrav_negative:public std::exception {
    public: 
       withdrav_negative () noexcept = default;
       ~withdrav_negative() = default;
       virtual const char *what() noexcept {
        return "Negative number is illegal for withdraw";
       } 
};

#endif