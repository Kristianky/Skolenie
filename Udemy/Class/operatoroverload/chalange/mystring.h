#ifndef _MYSTRING_H_
#define _MYSTRING_H_

#include <iostream>
#include <cstring>

class mystring {
    private:
       char *str;
    public:
       mystring ();
       mystring (const char *s);
       ~mystring ();
       mystring (const mystring&lhs);
       mystring (mystring&&rhs);
       mystring operator-() const;
       mystring &operator= (mystring &&lhs);
       const char *display () {return str;}
       bool operator==(const mystring &rhs) const;
       bool operator!=(const mystring &rhs) const;
       bool operator< (const mystring &rhs) const;
       bool operator> (const mystring &rhs) const;
       mystring operator+(const mystring &lhs) const;
       friend std::ostream &operator<<(std::ostream &os,const mystring &rhs);
       //friend std::istream &operator>>(std::istream &in,mystring &rhs);
       mystring &operator+=(mystring &&lhs);
       mystring operator*(const int rhs)const;
       mystring &operator*=(const int &&rhs);
       mystring &operator*=(const int &rhs);
       mystring &operator++();
       mystring operator++(int); 
};

#endif