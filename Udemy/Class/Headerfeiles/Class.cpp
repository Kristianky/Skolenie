#include <iostream>
#include "Player.h"
#include <vector>

void get_num_of_players () {
    std::cout<< Player::return_num;
}
int main (){
   Player one("Viliam");
   std::cout<<one.get_name();
   one.set_name("Kiko");
   std::cout<<std::endl;
   std::cout<<one.get_name();
   std::vector<Player> Vec_Player;
   Vec_Player.push_back(Player ("Mario",50,10));
   std::cout<<Vec_Player[0].get_name();
   return 0;
}