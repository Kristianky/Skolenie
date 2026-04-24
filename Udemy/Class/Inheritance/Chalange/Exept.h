#ifndef _EXEPT_H_
#define _EXEPT_H_
#include <exception>
#include <iostream>


class illegal_number:public std::exception {
   public:
      illegal_number () noexcept = default;
      ~illegal_number () = default;
      virtual const char* what() noexcept {
        return "Illegal balance!!";
      }
};

#endif