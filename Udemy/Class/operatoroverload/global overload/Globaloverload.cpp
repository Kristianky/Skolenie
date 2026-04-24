#include <iostream>
#include <cstring>

class mystring {
   private:
      char *str;
    public:
      mystring ();
      ~mystring ();
      mystring (const char *s);
      mystring (mystring&source);
      mystring (mystring&&rhs);
      void display () {std::cout<<str<<std::endl;}
      friend bool operator == (const mystring&lhs,const mystring&rhs);
      friend mystring operator+(const mystring&lhs,const mystring&rhs);
};

mystring::mystring (){
    str = new char [1];
    *str = '\0';
}

mystring::mystring (const char *s){
    str = new char [strlen (s + 1)];
    std:: strcpy (str,s);
    }
mystring::~mystring () {
    delete [] str;
}

mystring::mystring (mystring&source):
    str{nullptr}{
    str = new char [std::strlen (source.str + 1) ];
    std::strcpy (str,source.str);
}

mystring::mystring (mystring&&rhs):
    str {rhs.str}{
        rhs.str = nullptr;
    }

bool operator == (const mystring&lhs,const mystring&rhs) {
     return std::strcmp (lhs.str,rhs.str)==0;
}

mystring operator+(const mystring&lhs,const mystring&rhs){
    char *buff = new char [std::strlen(lhs.str) + std::strlen (rhs.str)+1];
    std::strcpy (buff,lhs.str);
    std::strcat  (buff,rhs.str);
    mystring temp {buff};
    delete [] buff;
    return temp;

}



int main () {
    mystring one {"Ahoj"};
    mystring two {"Ahoj"};
    if (one == two)
      std::cout << "Its true\n";
    else 
      std::cout << "its False\n";
    one.display();
    two.display();
    mystring three {one + " " + two};
    three.display();

    return 0;
}