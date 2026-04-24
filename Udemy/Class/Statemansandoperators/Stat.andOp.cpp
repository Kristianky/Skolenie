#include <iostream>

using namespace std;

int main(){

    cout << "Enter the price in cents:";
    int Price_in_cents;
    cin >> Price_in_cents;
    int Dollars{},Quarter{},Dimes{},Nickles{},Penny{},Modulated;
    Dollars=Price_in_cents/100;
    Modulated=Price_in_cents-(Dollars*100);
    if (Dollars>=1){
    Quarter=Modulated;
    Quarter/=25;}
    else {Quarter=Price_in_cents/25;}

   
    Dimes=Modulated-(Quarter*25);
    Dimes/=10;
   

    
    Nickles=Modulated-((Quarter*25)+(Dimes*10));
    Nickles/=5;

    Penny=Modulated-((Quarter*25)+(Dimes*10)+(Nickles*5));
    Penny/=1;


    cout<< "Dollars= "<<Dollars<<endl<<"Quarter:"<<"Quarter= "<<Quarter<<endl<<"Dimes= "<<Dimes<<endl<<"Nickles= "<<Nickles<<endl<<"Penny= "<<Penny;

    



}