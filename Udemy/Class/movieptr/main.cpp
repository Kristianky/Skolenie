#include "movie.h"
#include <string>
#include <iostream>
#include "movies.h"


main () {
   
    movies all;
    all.add_movie("kiko",5);
    all.display_one("kiko");
    std::cout << all.get_size();
    all.add_movie ("kika",2);
    all.display_one ("kika");
    std::cout << all.get_size();
    return 0;
}