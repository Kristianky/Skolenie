#include "Movie.h"

 void Movie::get_movie () {std::cout << name <<","<<rating<<","<< watched<<std::endl;}

 Movie::Movie (std::string name_val,int rating_val,int watched_val)
    :name {name_val}, rating {rating_val},watched {watched_val}{
       
    }

Movie::Movie (const Movie &source)
    :Movie (source.name,source.rating,source.watched){
      
    }

Movie::~Movie(){
   
}


