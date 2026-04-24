#include <iostream>
#include <string>

template <typename T,int N>
class array{
    private:
      int array_size {N};
      T values [N];
    public:
      friend std::ostream &operator<<(std::ostream &os,const array<T,N>&rhs)
        {os<<"[";
        for (const auto &c:rhs.values){os<<c<<" ";}
        os<<"]"<<std::endl;
        return os;}
   
      void set_values(T val) {for (auto &c:values){
                        c = val;
      }}
      array () = default;
      ~array () = default;
      int get_size () {return array_size;}
      T &operator[](int index){
        return values[index];
      }
      array ( T int_val){
        for (auto &c:values){
              c=int_val;
        }
      }
};

int main () {
    std::cout<<"--------------------------------------------------\n";
    array<int,5> num_1 ;
    std::cout<<num_1.get_size()<<std::endl;
    num_1.set_values(2);
    num_1[2] = 20;
    std::cout<<num_1<<std::endl;
    std::cout<<"--------------------------------------------------\n";
    array<double,10> num_2 {10.5};
    std::cout<<num_2<<std::endl;
    std::cout<<"--------------------------------------------------\n";
    array<std::string,25> strings{"X"};
    strings [12] = "Kiko";
    std::cout<<strings<<std::endl;

    return 0;

}

