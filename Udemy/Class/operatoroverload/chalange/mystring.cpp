#include "mystring.h"

//constructor
mystring::mystring () {
    str = new char [1];
    *str = '\0';
}

//constructor overloaded
mystring::mystring (const char *s){
    if (s == nullptr){
        str = new char [1];
        *str = '\0';
    }
    str = new char [std::strlen (s+1)];
    std::strcpy (str,s);
}

//destructor
mystring::~mystring() {
    delete [] str;
}

//copy constructor
mystring::mystring (const mystring&lhs):
      str {nullptr} {
       str = new char [std::strlen (lhs.str + 1)];
       std::strcpy (str,lhs.str);
       std :: cout << "copy const\n";
      }

//move constructor
mystring::mystring (mystring&&rhs):
    str {rhs.str}{
        rhs.str = nullptr;
         std :: cout << "move const\n";
    }
    
//operator -
mystring mystring::operator-() const{
    char *buff;
    buff = new char [std::strlen (str + 1)];
    std::strcpy (buff,str);
    for (size_t i {0};i < std::strlen(str + 1);i++){
        buff [i] = std::tolower (buff[i]);
    }
    mystring temp {buff};
    delete [] buff;
    return temp;
}

//operator =
mystring &mystring::operator=(mystring &&lhs){
    if (str == lhs.str)
      return *this;
    delete  this->str;
    str = lhs.str;
    lhs.str = nullptr;
    return *this;
}

//operator == 
bool mystring::operator==(const mystring &rhs) const{
    return std::strcmp (rhs.str,str) == 0;
}

bool mystring::operator!= (const mystring &rhs) const {
    return std::strcmp (rhs.str,str) != 0;
}

//plus operator
mystring mystring::operator+ (const mystring &lhs) const {
    char* buff = new char [std::strlen (str + 1) + std::strlen(lhs.str)];  
    std::strcpy (buff,str);
    std::strcat (buff,lhs.str);
    mystring temp {buff};
    delete [] buff;
    return temp;
    }

//output operator
std::ostream &operator<< (std::ostream &os,const mystring &rhs){
    os << "Your string is: "<<rhs.str<<std::endl;
    return os;
}

//input operator


//plus operator
mystring &mystring::operator+=(mystring &&lhs) {
    mystring temp {str};
    lhs = temp + lhs;
    delete this -> str;
    str = lhs.str;
    lhs.str = nullptr;
    return *this;
    }

//duplicate operator
mystring mystring::operator*(const int rhs)const {
    char *buff =new char [std::strlen (str)*rhs + 1];
    std::strcpy (buff,str);
    for (int i{1};i < rhs;i++){
        std::strcat (buff,str); 
       }
    mystring temp {buff};
    delete [] buff;
    return temp;
}

//duplicate operator with right side int
mystring &mystring::operator*=(const int &&rhs) {
    mystring temp {str};
    temp = temp * rhs;
    delete this->str;
    str = temp.str;
    return *this;
}

//duplicate operator with left side operator
mystring &mystring::operator*=(const int &rhs) {
    mystring temp {str};
    temp = temp * rhs;
    delete this->str;
    str = temp.str;
    return *this;
}

//pre-increment

mystring &mystring::operator++(){
    char *buff = new char [std::strlen (str + 1)];
    std::strcpy (buff,str);
    for (size_t i{0};i<std::strlen (buff)+1;i++){
        buff[i] = std::toupper(buff[i]);
    }
    delete [] this -> str;
    str = buff;
    delete [] buff;
    return *this;
}

mystring mystring::operator++(int){
     mystring temp (*this);
     ++temp;
     return temp;
}