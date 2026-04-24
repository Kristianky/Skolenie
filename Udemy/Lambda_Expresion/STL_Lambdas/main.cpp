#include <iostream>
#include<vector>
#include <algorithm>
#include <numeric>

class person {
    friend std::ostream &operator<<(std::ostream &os,const person &rhs); 
  private:
    std::string name;
    int age;
  public:
    person (std::string name,int age):name{name},age{age}{};
    person (const person &p):name{p.name},age{p.age}{};
    std::string get_name() const {return name;}
    void set_name(std::string name_temp){this->name = name_temp;}
    int get_age() const {return age;}
    void set_age(int age_temp){this->age = age_temp;}
    
};

std::ostream &operator<<(std::ostream &os,const person &rhs){
    os << "[Person: "<<rhs.name<< ": "<<rhs.age<<"]\n";
    return os;
}

//class for test 7
class validator_1{
   private:
     char restricted_symbol {'$'};
   public:
     bool is_valid(std::string paassword){return std::all_of(paassword.begin(),paassword.end(),
        [this](char character){return character!=restricted_symbol;});}
};

class validator_2 {
    private: 
      std::vector<char> restricted_symbols {'$','!','@','#','+'};
    public:
      bool is_valid(std::string password){return std::all_of(password.begin(),password.end(),
    [this](char character){return std::none_of(restricted_symbols.begin(),restricted_symbols.end(),[character](char symbol){
        return character == symbol;
    });});}
};

void test1();
void test2();
void test3();
void test4();
void test5();
void test6();
void test7();

bool in_between(const std::vector<int> &nums,int start_value,int end_value);

int main(){
   test1();
   test2();
   test3();
   test4();
   test5();
   test6();
   test7();
   return 0;
}

void test1(){
    std::cout<<"--------test 1----------------------\n";

    std::vector<int> vec {1,2,3,4,5};
    std::for_each(vec.begin(),vec.end(),[](int num){std::cout<<num;});
}

void test2(){
    std::cout<<"\n--------test 2----------------------\n";

    struct point
    {
        int x;
        int y;
    };

    point p1 {1,2};
    point p2 {4,3};
    point p3 {3,5};
    point p4 {3,1};

    std::vector<point> triangle_1 {p1,p2,p3};
    std::vector<point> triangle_2 {p2,p3,p1};
    std::vector<point> triangle_3 {p1,p2,p4};

    if(std::is_permutation(triangle_1.begin(),triangle_1.end(),triangle_2.begin(),[](point rhs,point lhs){
        return lhs.x == rhs.x && lhs.y == rhs.y;})
    )
       {std::cout<<"Triangle 1 and Triangle 2 are eqiuvalent\n";}
    else
       {std::cout<<"Triangle 1 and Triange 2 are not eqiuvalent\n";}
    
    
       if(std::is_permutation(triangle_1.begin(),triangle_1.end(),triangle_3.begin(),[](point rhs,point lhs){
        return lhs.x == rhs.x && lhs.y == rhs.y;})
       )
          {std::cout<<"Triangle 1 and Triangle 3 are eqiuvalent\n";}
       else
          {std::cout<<"Triangle 1 and Triange 3 are not eqiuvalent\n";}
       
}
void test3(){
    std::cout<<"--------test 3----------------------\n";
    
    std::vector<int> vec {98,88,75,68,65};
    int bonus_num {5};

    std::transform(vec.begin(),vec.end(),vec.begin(),[bonus_num](int score){return score += bonus_num;});

    for (int score:vec){
        std::cout<<score<<" ";
    }
}

void test4(){
    std::cout<<"\n--------test 4----------------------\n";

    std::vector<int> vec {1,2,3,4,5};

    vec.erase(std::remove_if(vec.begin(),vec.end(),[](int num){return num % 2 == 0;}));
    vec.end();
    
    for(int num:vec){
        std::cout<<num<<" ";
    }
}

void test5(){
    std::cout<<"\n--------test 5----------------------\n";
    person p1 {"Kiko",21};
    person p2 {"Kika",22};
    person p3 {"Mama",47};

    std::vector<person> vec {p1,p2,p3};

    //soritng people by name
    std::sort(vec.begin(),vec.end(),[](person temp1,person temp2){return temp1.get_name() > temp2.get_name();});

    for (person temp:vec){
        std::cout<<temp;
    }

    //sorting by age
    std::cout<<std::endl;

    std::sort(vec.begin(),vec.end(),[](person temp1,person temp2){return temp1.get_age() > temp2.get_age();});

    for (person temp:vec){
        std::cout<<temp;
    }

}


bool in_between(const std::vector<int> &nums,int start_value,int end_value){
    bool result {false};

    result = std::all_of(nums.begin(),nums.end(),[start_value,end_value](int num){return num >= start_value <= end_value;});
    return result;
}

void test6 (){
    std::cout<<"--------test 6----------------------\n";
    std::vector<int> nums (10);
    std::cout<<std::boolalpha;
    
    std::iota(nums.begin(),nums.end(),1);

    for(int num:nums){
        std::cout<<num<<" ";
    }
    std::cout<<std::endl;

    in_between(nums,50,60);
    in_between(nums,1,10);
    in_between(nums,5,7);

}

void test7(){
    std::cout<<"--------test 7----------------------\n";

    std:: string password{"Kiko123$"};
    validator_1 pv_1;

    if (pv_1.is_valid(password)){
        std::cout<<"Pasword: "<<password<<"is valid\n";
    }
    else 
      {
        std::cout<<"Pasword: "<<password<<"is invalid\n";
      }
    
    password = {"Kiko123"};
    
    if (pv_1.is_valid(password)){
        std::cout<<"Pasword: "<<password<<"is valid\n";
    }
    else 
      {
        std::cout<<"Pasword: "<<password<<"is invalid\n";
      }

    password = {"Cplusplusrocks!"};

    validator_2 pv2;
    if (pv2.is_valid(password)){
        std::cout<<"Pasword: "<<password<<"is valid\n";
    }
    else 
      {
        std::cout<<"Pasword: "<<password<<"is invalid\n";
      }

      password = {"C++rocks"};

     
    if (pv2.is_valid(password)){
        std::cout<<"Pasword: "<<password<<"is valid\n";
    }
    else 
      {
        std::cout<<"Pasword: "<<password<<"is invalid\n";
      }
    
      password = {"Cplusplusrocks"};

      if (pv2.is_valid(password)){
        std::cout<<"Pasword: "<<password<<"is valid\n";
    }
    else 
      {
        std::cout<<"Pasword: "<<password<<"is invalid\n";
      }
    }