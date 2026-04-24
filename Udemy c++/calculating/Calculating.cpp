#include <iostream>

using namespace std;

int main() {
    cout << "Hellou this is Kiko's carpets clean\nHow many small rooms you want to clean ?";
    int Small_rooms;
    cin >> Small_rooms;
    cout << "How many big rooms you want to clean ?";
    int Big_rooms;
    cin >> Big_rooms;
    const double Price_per_small_room {25};
    cout <<"Price per small room is:" <<Price_per_small_room<<"\n";
    const double Price_per_big_room {35};
    cout <<"Price per big room is:" <<Price_per_big_room<<"\n";
    cout<< "Cost:"<< (Small_rooms*Price_per_small_room)+(Big_rooms*Price_per_big_room)<<endl;
    const double Sales_Taxes {0.06};
    cout << "Tax is:"<< ((Small_rooms*Price_per_small_room)+(Big_rooms*Price_per_big_room))*Sales_Taxes;
    
    cout << "==============================="<<endl;
    cout<< "Total Estimate is:"<< (((Small_rooms*Price_per_small_room)+(Big_rooms*Price_per_big_room))*Sales_Taxes) + ((Small_rooms*Price_per_small_room)+(Big_rooms*Price_per_big_room));
    cout<< "\nThis estimate is valid for"<< 30 <<"days";
    return 0;




}