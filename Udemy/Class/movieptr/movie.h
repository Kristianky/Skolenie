#ifndef _MOVIE_H_
#define _MOVIE_H_

#include <iostream>
#include <string>

class movie {
   private:
      std::string name;
      int rating;
    public:
      std::string get_name () {return name;}
      int get_rating () {return rating;}
      movie (std::string name_val,int rating_val);
      ~movie ();
      movie (const movie&source);
      movie ();
      
};
#endif