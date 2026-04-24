#include "acount.h"
#include "saving_acount.h"
#include "Util.h"
#include <vector>
#include <memory>
#include <string>
#include "trust.h"
#include "check.h"


int main () {
   check joe {};
   std::cout<<joe;
   acount *john = new saving_acount {"John",5000};
   std::cout << *john;
   john->deposit(200);
   std::vector<acount*> spp;
   spp.push_back (new saving_acount{"Jano",8000});
   deposit (spp,100);
   std::unique_ptr<acount> t1 = std::make_unique<check>("Kika",600000);
   std::cout<<*t1;

   //vector of smart pointers
   std::vector<std::unique_ptr<acount>> Tatra_banka;
   Tatra_banka.push_back(std::make_unique<saving_acount>("Kiko",1000));
   Tatra_banka.push_back(std::make_unique<saving_acount>("Mario",1000));
   Tatra_banka.push_back(std::make_unique<trust>("Vilko",1000));
   display (spp);
   for (const auto &acc:Tatra_banka){
      std::cout<<*acc;
   }
   spp.push_back(new trust {"Oco",100000});
   deposit (spp,1000);
   try {
      std::unique_ptr<acount> test (std::make_unique<check>("Ahoj",5)); 
      test->withdraw (10);
   }
   catch (illegal_number &ex){
      std::cerr<<ex.what();
   }
   catch (withdrav_negative &ex){
      std::cerr<< ex.what();
   }
return 0;
}
