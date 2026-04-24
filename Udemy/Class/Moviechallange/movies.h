#ifndef _MOVIES_H_
#define _MOVIES_H_

#include "movie.h"
#include "vector"

class movies {
    private:
       std::vector<Movie> vec;
    public:
       movies ();
       ~movies ();
       bool add_movie (std::string,int,int);
       void display () const ;
       void display_all () const;
};

#endif