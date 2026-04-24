#ifndef _MOVIE_H_
#define _MOVIE_H_
#include <string>
#include <iostream>

class Movie {
    private:
      std::string name;
      int rating;
      int watched;
    public:
      Movie(std::string name_val = "none",int rating_val = 0,int watched_val = 0);
      ~Movie ();
      Movie (const Movie &source);
      std::string get_name () {return name;}
      int get_rating () {return rating;}
      int get_watched () {return watched;}
      void inc_watched () {watched ++;}
      void display () {std::cout << name << ","<<rating<<","<<watched;}
 void get_movie ();
};
#endif