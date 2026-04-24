#include "movies.h"

bool movies::add_movie (std::string name,int rating,int watched) {
    for (Movie val:vec){
         if (val.get_name() == name)
         return false;
    }
   Movie temp {name,rating,watched};
   vec.push_back(temp);
   std::cout << vec.at(0).get_name() << "was added";
   return true;
}


void movies::display () const  {
 
    std::string name;
    std::cout << "please type movie you want to display: ";
    std::cin >> name;
    for (Movie val:vec) {
        
        if (val.get_name() == name) {
           val.display ();
        }
    }
}

void movies::display_all () const {
    for (Movie val:vec) {
        val.display ();
        std::cout << "\n";
    }
}

movies::~movies (){}

movies::movies (){}