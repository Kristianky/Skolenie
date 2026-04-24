#include <iostream>
#include <queue>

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
       bool operator < (const person &rhs)const{
          return this->age < rhs.age;
       }
       bool operator = (const person &rhs)const{
          return (this->name == rhs.name && this->age == rhs.age);
       }
};
std::ostream &operator<< (std::ostream &os,const person &rhs){
    os<<rhs.name<<" : "<<rhs.age;
    return os;
}

template <typename t>
void display(std::priority_queue<t> q){
    std::cout<<"[";
    while (!q.empty()){
        t elem = q.top();
        q.pop();
        std::cout<<elem<<",";
    }
    std::cout<<"]\n";

}
void test1 (){
    std::priority_queue<int> pq;
    for(int i:{8,6,2,1,4,6,7,5,2,6,7,5,9,10}){
        pq.push(i);
    }
    std::cout<<"Size: "<<pq.size()<<std::endl;
    std::cout<<"Biggest(Top): "<<pq.top()<<std::endl;
    display(pq);
    pq.pop();
    display(pq);
}

void test2 () {
    std::priority_queue<person> pq;
    pq.push(person {"A",10});
    pq.push(person {"B",20});
    pq.push(person {"C",5});
    pq.push(person {"D",30});
    pq.push(person {"E",40});
    display(pq);

}

int main () {
    test1();
    test2();
    return 0;
}