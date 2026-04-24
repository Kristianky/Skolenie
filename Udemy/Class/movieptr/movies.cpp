#include "movies.h"
#include <string>

movies::movies (movie *temp) {
   temp = new movie;
   all -> push_back(*temp);}

movies::movies (){
   all = new std::vector<movie>;
   std::cout<< "constructor\n";
}

movies::~movies (){
    delete all;
    std::cout << "destructor\n";
}

movies::movies (movies&&rhs):
   all {rhs.all}{
    rhs.all = nullptr;
    std::cout << "move\n";
    }

bool movies::display_one (std::string name_val) const {
    for (size_t i{0};i < all->size();i++) {
        if (name_val == all->at(i).get_name()) {
         std::cout << "Movie: "<<all->at(i).get_name() << "\nRating: "<< all->at(i).get_rating()<<std::endl;
         return true;
        }}
    if (display_one(name_val)!= true)
        
        std::cout << "Your film isnt rating yet\n";
        return false;
    }   

    movies::movies (const movies&source){
       all = new std::vector<movie>;
       *all = *source.all;
       std::cout << "copy\n";
    }

    void movies::add_movie (std::string name_val,int rating_val) {
        movie temp {name_val,rating_val};
        all -> push_back(temp);

        }

