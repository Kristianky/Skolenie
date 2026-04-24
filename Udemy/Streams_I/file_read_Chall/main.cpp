#include <iostream>
#include <fstream>
#include <iomanip>

void print(std::string &name,int right_answers);
int proces_answer(std::string &good_answer,std::string &answer);
void print_sum(int sum,int students);

int main () {

    std::string name;
    std::string answer;
    std::ifstream file;
    int students {0};
    std::string good_answer;
    int score {0};
    int sum{0};


    file.open("C:\\Users\\Admin\\Mak\\Udemy\\file_read_Chall\\test.txt");
    if (!file){
        std::cerr<<"Cant open file";
        return 1;
    }
    
    std::cout<<std::setw(20)<<std::left<<"Student"
             <<std::right<<"Score"
             <<std::endl;
    std::cout<<std::setw(25)<<std::setfill('-')<<'-'<<std::endl;
    std::cout<<std::setfill(' ');

    file>>good_answer;

    while (file>>name>>answer){
          ++students;
          score = proces_answer(good_answer,answer);
          sum += score;
          print (name,score);
    }
    
    print_sum(sum,students);

    return 0;
}

void print (std::string &name,int right_answers){
     std::cout<<std::setw(24)<<std::left<<name<<std::right<<right_answers<<std::endl;
}

int proces_answer(std::string &good_answer,std::string &answer){
    int score {0}; 
    for (size_t i{0};i < good_answer.size();++i){
        if (good_answer.at(i) == answer.at(i)){
            ++score;
        }
     }
     return score;
}

void print_sum(int sum,int students){
    std::cout<<std::setw(25)<<std::setfill('-')<<'-'<<std::endl;
    std::cout<<std::setfill(' ');
    std::cout<<std::setw(24)<<std::left<<"Average score: "<<std::right<<sum/students<<std::endl;
}