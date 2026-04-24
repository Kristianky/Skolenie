#include "movie.h"

movie::movie (std::string name_val,int rating_val){
    name = name_val;
    rating = rating_val;
}

movie::movie (){
    
}

movie::~movie(){

}

movie::movie(const movie &source):
   movie (source.name,source.rating){

   }
   