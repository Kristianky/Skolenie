#include <functional>
#include <iostream>
#include <algorithm>
#include <vector>

struct Multiplier
{
    void operator() (int data){
        std::cout<<data*data;
    }
};
template <typename T>
struct Displayer
{
    void operator()(const T data){
        std::cout<<data<<" ";
    }
};

class multi{
    private:
      int num;
    public:
      multi(int n):num {n}{};
      int operator()(int n)const{
        return n*num;
      } 
};

int main() {
    std::cout<<"-----------Test 1-------------\n";
    Multiplier mult;
    mult(4);//display 16
    Displayer<int> num;
    Displayer<std::string> name;
    num(100);
    name("Kiko");
    std::cout<<"\n--------------Test 2----------------\n";
    std::vector<int> nums {1,2,3,4};
    std::vector<std::string> names {"Kiko","Kika","Mario","Oco"};
    
    std::for_each(nums.begin(),nums.end(),num);
    std::cout<<std::endl;
    std::for_each(nums.begin(),nums.end(),Displayer<int> ());
    std::cout<<std::endl;
    std::for_each(nums.begin(),nums.end(),num);
    std::cout<<std::endl;

    std::for_each(names.begin(),names.end(),Displayer<std::string>());
    std::cout<<std::endl;
    std::for_each(names.begin(),names.end(),name);
    std::cout<<std::endl;
    
    std::cout<<"--------------Test 3----------------\n";
    std::for_each(nums.begin(),nums.end(),[](int x){std::cout<<x*x;});
    std::cout<<std::endl;
    std::for_each(nums.begin(),nums.end(),[](int x){std::cout<<x*10;});
    std::cout<<std::endl;
    std::for_each(nums.begin(),nums.end(),[](int x){std::cout<<x;});
    std::cout<<std::endl;
    std::for_each(names.begin(),names.end(),[](std::string s){std::cout<<s<<" ";});
    std::cout<<std::endl;

    std::cout<<"--------------Test 4----------------\n";
    multi m1(100);
    std::vector<int> vec {1,2,3,4};
    std::transform(vec.begin(),vec.end(),vec.begin(),m1);
    std::for_each(vec.begin(),vec.end(),num);
    std::cout<<std::endl;
    vec = {1,2,3,4};
    std::transform(vec.begin(),vec.end(),vec.begin(),[](int x){return x*100;});

    std::for_each(vec.begin(),vec.end(),[](int x){std::cout<< x<<" ";});
    return 0;
}
