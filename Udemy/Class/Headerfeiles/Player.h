#ifndef _PLAYER_H_
#define _PLAYER_H_
#include <string>

class Player {
    private: 
       std::string name;
       int xp;
       int level;
       static int num_of_players;
    public:
       void set_name (std::string name_val) {name = name_val;}
       std::string get_name () {return name;}
       Player (std::string name_val = "None",int xp_val = 0,int level_val = 0);
       Player (const Player&source);
       ~Player ();
       static int return_num ();
};
#endif