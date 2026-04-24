#include "mystring.h"

int main () {
   mystring one {"Ahoj"};
   mystring two {"Ahoj"};
   bool equaly;
   std::cout << one.display()<<std::endl;
   one = -one;
   std::cout << one.display()<<std::endl;
   equaly = one == two;
   std::cout << equaly;
   equaly = two != "hoj";
   std::cout << equaly;
   std::cout << one << two;
   mystring three;
   three = one + two;
   std::cout << three;
   three += "cau";
   std::cout<< three;
   mystring four {"Nazdar"};
   int myint{5};
   four *= 6;
   three *= myint;
   std::cout<<four;
   std::cout<<three;
   mystring five {"kristian"};
   ++five;
   std::cout<<five;
  
   return 0;

}