#ifndef _MOVIES_H_
#define _MOVIES_H_

#include "movie.h"
#include <vector>

class movies {
     private:
        std::vector<movie> *all;
        public: 
        movies (movie *temp);
        movies ();
        ~movies ();
        movies (movies&&rhs);
        movies (const movies&source);
        void add_movie (std::string name_val,int rating_val);
        int get_size () {return all->size();}
        bool display_one (std::string) const;
        bool display_all () const;
};

#endif