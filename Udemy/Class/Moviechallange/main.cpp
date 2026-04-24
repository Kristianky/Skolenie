#include "Movie.h"
#include "movies.h"
#include <iostream>
#include <vector>
#include <string>

void menu () {
    std::cout << "1.add_movie and rating\n2.Show movie and rating and watched\n3.Show all\n----------------------------------\nPlease type zour choise ";
    }
 movies menu_chose (char choise_val,movies all_temp,std::string movie_name_val,int movie_rating_val) {
    switch (choise_val)
    {
    case '1':
        std::cout << "\nPlaease type movie name: ";
        std::cin >> movie_name_val;
        std::cout << "PLaease type movie rating: ";

        std::cin>>movie_rating_val;
        if (all_temp.add_movie(movie_name_val,movie_rating_val,0)==false){
            std::cout << "sory your movie is allreaday rated\n";
        };
        
        std::cout<<"\n----------------------------------------\n";
        break;
    case '2':
        std::cout<< "movie: ";
        all_temp.display();

         std::cout<<"\n----------------------------------------------------\n";
         break;
    case '3':
         all_temp.display_all ();
         std::cout<<"---------------------------------------------------\n";
         break;
    case '0':
       std::cout << "Goood bye :)";
       break;
       
    default:
       std::cout << "your choise was not in menu please try again\n";
       break;

    } 
    return all_temp;   
}

int main () {
    movies all;
    std::string movie_name {};
    int movie_rating;
    char choise {};
    do {
    menu ();
    std::cin >> choise;
    all = menu_chose (choise,all,movie_name,movie_rating);
    }
    while (choise !='0');
    return 0;
}
