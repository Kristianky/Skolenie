#include <iostream>
#include <list>
#include <string>
#include <iomanip>
#include <vector>


class song {
    private:
    friend std::ostream &operator<< (std::ostream &os,const song &rhs);
       std::string name;
       std::string author;
       int minute;
    public:
       song ():name{"Uknown"},author {"Uknown"},minute {0}{}
       song (std::string name,std::string author,int minute): name{name},author{author},minute {minute}{}
       ~song ()=default;
       bool operator<(const song &rhs){return (this->minute < rhs.minute);}
       bool operator ==(const song &rhs) const {return (this->name == rhs.name && this ->author == rhs.author && this->minute == rhs.minute);}
       std::string get_name(){return name;}
       std::string get_aturhor () {return author;}
       int get_minute() {return minute;}
};
std::ostream &operator<< (std::ostream &os,const song &rhs){
    os<<std::setw(30)<<std::left<<rhs.name<<rhs.author<<std::setw(5)<<std::right<<rhs.minute<<std::endl;
    return os;
}

void display (std::list<song> &temp){ //display all song in list
    std::cout<<"Your list is: \n";
    int i {};
    for (const auto &c:temp){
        std::cout<<i<<": "<<c;
        i++;
    }
}
void display_menu(); //display menu with choises
void display_current(const std::list<song>::iterator &temp); // display current song
std::list<song>::iterator play_next(std::list<song>::iterator &temp, std::list<song> &temp1); // play next song in list
std::list<song>::iterator play_previous(std::list<song>::iterator &temp, std::list<song> &temp1); // play previous song in list
std::list<song>::iterator play_first(std::list<song>::iterator &temp, std::list<song> &temp1);// play first song in list
std::list<song>::iterator add_song(std::list<song>::iterator &temp, std::list<song> &temp1);

int main() {
    std::list<song> octavia {{"Od mestecka do mlyna","Rozsutec",5},
                             {"A ja taka divocka","Rendosovci",4},
                             {"Mysleli sme ze to prsi","Pekovci",10}};
    auto it=octavia.begin();
    display_menu ();
    char choise {};
    do {
      display_current (it);
      std::cout<<"Please type your choise(Q for quit): ";
      std::cin>>choise;
      switch (choise)
      {
       case 'f':
          it = play_first(it,octavia);
        break;
       case 'l':
         display(octavia);
         break;
        case 'n':
         it = play_next(it,octavia);
         break;
        case 'p':
          it = play_previous(it,octavia);
          break;
        case 'a':
          it = add_song(it,octavia);
          break;
      default:
        std::cout<<"Your choise is not there!!";
        break;
      }
      display_menu();
    }
    while (choise != 'q' && 'Q');
    
    return 0;
}
void display_menu(){
    std::cout<<"F - Play first song.\n"<<
                "N - Play next song\n"<<
                "P - Play previous song\n"<<
                "A - Add and play song in current position\n"<<
                "L - Show list of songs\n"<<
                "----------------------------------------------------------------------\n";
}

void display_current(const std::list<song>::iterator &temp){
    std::cout<<"Current song playing: \n"<<
         *temp;
}

std::list<song>::iterator play_next(std::list<song>::iterator &temp, std::list<song> &temp1){
    if (*temp == temp1.back()){
        temp =temp1.begin();
        return temp;
    }
    else {
       temp++;
       return temp;}
}

std::list<song>::iterator play_previous(std::list<song>::iterator &temp, std::list<song> &temp1){
    if (*temp == temp1.front()){
        temp =temp1.end();
        temp --;
        return temp;
    }
    else 
       {temp--;
       return temp;}
}

std::list<song>::iterator play_first(std::list<song>::iterator &temp, std::list<song> &temp1){
   temp = temp1.begin();
   return temp;
}

std::list<song>::iterator add_song(std::list<song>::iterator &temp, std::list<song> &temp1){
    std::string name_temp{};
    std::string author{};
    int minute{};

    std::cout<<"Please type name of new song: ";
    std::getline(std::cin,name_temp);

    std::cout<<"Please type author of new song: ";
    std::getline(std::cin,author);
    
    std::cout<<"Please type time of song: ";
    std::cin>>minute;
   
    temp1.insert(temp,song {name_temp,author,minute});
    return --temp;
}