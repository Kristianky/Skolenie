#include <memory>
#include <iostream>

class test {
    private:
      double amount;
      static constexpr const double set = 0.0;
    public:
      ~test () {std::cout<< "Destructor for: "<< amount<<"\n";}
      test (double amount_set = set): amount {amount_set}{std::cout << "Constructor for: "<<amount<<"\n";}

};

int main () {
    std::unique_ptr<test> t1 {new test{100}};
    std::unique_ptr<test> t2 = std::make_unique<test>(1000); 
    std::unique_ptr<test> t3;
    t3 = std::move(t2);
    if (!t2)
     std::cout << "t2 is nullptr\n";
    return 0;
}
//some code is in inheritance chalange