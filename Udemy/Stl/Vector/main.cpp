#include <vector>
#include <iostream>
#include <algorithm>
#include <string>

class person {
    private:
       friend std::ostream &operator<< (std::ostream &os,const person &rhs);
       std::string name;
       int age;
    public:
       person () = default;
       person (std::string name,int age):
           name {name},age{age}{
    
           }
       ~person (){};
       bool operator < (const person &rhs){
          return this->age < rhs.age;
       }
       bool operator = (const person &rhs){
          return (this->name == rhs.name && this->age == rhs.age);
       }
};
std::ostream &operator<< (std::ostream &os,const person &rhs){
    os<<rhs.name<<" : "<<rhs.age;
    return os;
}
template <typename T> 
void display (const std::vector<T> &vec){
   std::cout<<"[ ";
   std::for_each(vec.begin(),vec.end(),[](T x){std::cout<<x<<" ";});
   std::cout<<"]\n";
}
void test_1 ();
void test_2 ();
void test_3 ();
void test_4 ();
void test_5 ();
void test_6 ();
void test_7 ();
void test_8 ();
void test_9 ();
void test_10 ();
void test_11();

int main() {
    test_1 ();
    test_2 ();
    test_3 ();
    test_4 ();
    test_5 ();
    test_6 ();
    test_7 ();
    test_8 ();
    test_9 ();
    test_10 ();
    test_11();
   return 0;
}

void test_1 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector vec {1,2,3,4,5,6};
   display(vec);
   vec={10,20,30,400,50};
   display (vec);
   std::vector<int> vec_1 (10,100);
   display (vec_1);
}

void test_2 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec {1,2,3,4,5};
   display (vec);
   
   std::cout<<"Max size is: "<<vec.max_size()
            <<"\nActual size is: "<<vec.size()
            <<"\nVec capacity is: "<<vec.capacity();
   vec.push_back(6);
   std::cout<<"Max size is: "<<vec.max_size()
   <<"\nActual size is: "<<vec.size()
   <<"\nVec capacity is: "<<vec.capacity();
   
   vec.shrink_to_fit();
   std::cout<<"Max size is: "<<vec.max_size()
   <<"\nActual size is: "<<vec.size()
   <<"\nVec capacity is: "<<vec.capacity();

   vec.reserve(20);
   std::cout<<"Max size is: "<<vec.max_size()
   <<"\nActual size is: "<<vec.size()
   <<"\nVec capacity is: "<<vec.capacity();


}

void test_3 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec {1,2,3,4,5};
   display (vec);
   vec.at(0) = 100;
   vec[1] =200;
   display (vec);
   }

void test_4 () {
      std::cout<<"\n--------------------------------------------------\n";
      std::vector<person> vec;
      display (vec);
      vec.push_back(person {"Kiko",25});
      display (vec);
      vec.emplace_back("Kika",23); 
      display (vec);
     }

void test_5 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<person> vec {{"Kiko",25},
                            {"Kika",23},
                            {"Mario",24}};
   display (vec);
   std::cout<<"Front: "<<vec.front()
            <<"Back: "<<vec.back();
   vec.pop_back();
   display (vec);
   }

void test_6 () {
      std::cout<<"\n--------------------------------------------------\n";
      std::vector<int> vec {1,2,3,4,5,6};
      display (vec);
      vec.clear();
      display (vec);
      vec = {1,2,3,4,5,6,7,8,9,10};
      vec.erase(vec.begin(),vec.begin()+2);
      display (vec);
      vec = {1,2,3,4,5,6,7,8,9,10};
      auto it = vec.begin();
      while (it != vec.end()){
         if (*it%2==0 ){
            vec.erase(it);
         }
         else 
           it++;
      }       
      display (vec);
   }

void test_7 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec {1,2,3,4,5};
   std::vector<int> vec_1 {10,20,30,40,50,60,70};
   display (vec);
   display (vec_1);
   vec.swap (vec_1);
   display (vec);
   display (vec_1);
}

void test_8 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec{10,1,2,50,7};
   display (vec);
   std::sort(vec.begin(),vec.end());
   display(vec);
}

void test_9 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec {1,2,3,4,5};
   std::vector<int> vec_1 {10,20};
   display (vec);
   display (vec_1);
   std::copy(vec.begin(),vec.end(),std::inserter(vec_1,vec_1.end()));
   display (vec);
   display (vec_1);
   vec = {1,2,3,4,5,6,7,8,9,10};
   vec_1 = {10,20};
   display (vec);
   display (vec_1);
   std::copy_if(vec.begin(),vec.end(),std::back_inserter(vec_1),[](int x){return x%2==0;});
   display (vec);
   display (vec_1);
}

void test_10 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec_1 {1,2,3,4,5};
   std::vector<int> vec_2 {10,20,30,40,50};
   std::vector<int> vec_sum {};
   display (vec_1);
   display (vec_2);
   display (vec_sum);
   std::transform(vec_1.begin(),vec_1.end(),vec_2.begin(),std::back_inserter(vec_sum),[] (int x, int y){return x*y;});
   display (vec_1);
   display (vec_2);
   display (vec_sum);
}

void test_11 () {
   std::cout<<"\n--------------------------------------------------\n";
   std::vector<int> vec_1 {1,2,3,4,5,6,7,8,9};
   std::vector<int> vec_2 {100,200,300,400};
   display (vec_1);
   display (vec_2);
   std::vector<int>::iterator it = std::find(vec_1.begin(),vec_1.end(),5);
   if (it != vec_1.end()) {
      std::cout<<"Interesting...\n";
      vec_1.insert(it,vec_2.begin(),vec_2.end());
      display (vec_1);}
   else 
     std::cout<<"Number 5 was not found\n";
 }