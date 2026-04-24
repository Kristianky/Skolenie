#include <iostream>
#include <string>
#include <cstring>
class test {
    private:
       
       char *name;
      
    public:
       test (const char *name_val); //constructor
       test (); //constructor
       ~test (); // destructor
       
       test &operator= (const test&rhs);   // copy assigment
       test (const test&source);  // copy constructor
       const char *get_name () {return name;} //function getter
       test (test&&rhs); // move
       test &operator= (test &&rhs); // move assigment
       test operator-() const;
       bool operator==(const test&rhs)const;
       test operator+(const test&rhs) const;
};

//constructor
test::test (const char *name_val){
    
    if (name_val==nullptr){
        name = new char [1];
        *name = '\0';
    }
    name = new char [std::strlen(name_val)+1];
    std::strcpy (name,name_val);
}

//constructor
test::test (){
    name = new char [1];
    *name = '\0';
}

//destructor
test::~test () {
    
    delete name;
}

//copy assigment
test&test::operator=(const test&rhs) {
     if (this == &rhs){
        return *this;
     }
     delete this -> name;
     name = new char [std::strlen(rhs.name)+1];
     std::strcpy (this->name,rhs.name);
     return *this;

}


//copy constructor
test::test (const test&source):
    name {nullptr}{
   
    name = new char [strlen(source.name)+1];
    std::strcpy (name,source.name);
}

//move constructor
test::test (test&&rhs):
   name {rhs.name}{
   rhs.name = nullptr;
   std::cout << "move constructor\n";

   }

 //move operator
test&test::operator= (test&&rhs) {
   std::cout << "Move assigment\n";
   if (this == &rhs){
    return *this;}
   delete [] name;
   name = rhs.name;
   rhs.name = nullptr;
   return *this;
}

//minus operator
 test test::operator-() const {
    char *buff = new char [std::strlen(name)+1];
    std::strcpy (buff,name);
    for (size_t i{0};i < std::strlen(buff);i++)
        buff[i] = std::tolower (buff[i]);
    test temp {buff};
    delete [] buff;
    return temp;
 }

//equeal operator

bool test::operator==(const test&rhs)const {
   return std::strcmp(name,rhs.name)==0;
}

//plus operator

test test::operator+(const test&rhs) const {
    char *buff = new char [std::strlen (name)+std::strlen (rhs.name)+1];
    std::strcpy (buff,name);
    std::strcat (buff,rhs.name);
    test temp {buff};
    delete [] buff;
    return temp;

}
main () {
    test a {};
    a = test {"ahoj"};
    std ::cout << a.get_name()<< std::endl;
    a = "okik";
    std::cout<< a.get_name(); 
    test b {"oka"};
    if (a == b) {
        std::cout << "Its true\n";
    }
    else {
        std::cout << "Its false\n";
    }

   if (a == "okik") {
        std::cout << "Its true\n";
    }
    else {
        std::cout << "Its false\n";
    }
    test c {};
    c = a + b;
    std::cout<<c.get_name ();
    c = "KIKO";
    c = -c;
    std::cout<<c.get_name ();
    return 0;
}