#include "Player.h"

int Player::num_of_players {0};

Player::Player(std::string name_val,int xp_val,int level_val):
     name {name_val}, xp {xp_val}, level {level_val}{
        ++num_of_players;
     }

Player::Player(const Player&source):
     name {source.name},xp {source.xp},level{source.level}{

     }

Player::~Player (){
    --num_of_players;
}

int Player::return_num () {return num_of_players;}