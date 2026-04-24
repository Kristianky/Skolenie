#include <iostream>

class Player {
   private:
     std::string name;
     int level;
     int xp;

    public:
     std::string get_name () const {return name;}
     void set_name (std::string n) {name = n;}
     //overloaded constructors
     Player ();
     Player (std::string n);
     Player (std::string n,int l,int x);   
};

Player::Player(){
    name = "None";
    xp = 0;
    level = 0;
}

Player::Player(std::string n){
    name = n;
    level = 0;
    xp = 0;
}

Player::Player(std::string n,int l,int x):
  name {n},level {l}, xp {x}{

  }

void get_value (const Player &p) {std::cout<<p.get_name();}

int main () {
  const Player vilian {"vilain",20,0};
  get_value (vilian);
  return 0;
}