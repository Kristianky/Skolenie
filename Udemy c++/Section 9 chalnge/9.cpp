#include <iostream>
#include <vector>

using namespace std;


int main(){
char Choise {};
vector<int>vec{};
    do {
       
    cout << "P - Print numbers\n";
    cout << "A - Add numbers\n";
    cout << "M - Display mean of the numbers\n";
    cout << "S - Display the smallest number\n";
    cout << "L - Display the largest number\n";
    cout << "Q - Quit\n";

    cout << "Please type your choise: ";
    cin >> Choise ;
    
    if (Choise == 'p'&&'P'){     //Choise P or p will show the list of vectors vec
        if (vec.size()==0){
            cout << "___________________________________\n";
            cout << "[] - the list is empty\n";
            cout << "___________________________________\n";}
        else 
           { cout << "___________________________________\n";
             cout << "[ ";
             for (auto val:vec){
                cout << val << " ";
             } 
             cout << ']'<<endl;
             cout << "___________________________________\n";}
             }

    else if (Choise == 'a'&&'A'){      // Choise A or a will load the number and add number at the end
        cout << "___________________________________\n";
        cout << "Please enter a number without points: ";
        int number{};
        cin >> number;  
        vec.push_back(number);
        cout << number << " Adeed\n";
         cout << "___________________________________\n";
    }
    
    else if (Choise == 'm'&&'M'){
        if (vec.size()==0)
           { cout << "___________________________________\n";
             cout << "Unable to calculate data - the list is empty\n";
             cout << "___________________________________\n";
             }
        else {
            int sum{};
            for (auto val:vec){
                sum = sum + val;  
            }
        cout <<  "___________________________________\n";   
        cout << "Average off the data is:"<<sum/vec.size();
        cout << "___________________________________\n";
        }     
    }

    else if (Choise=='s'&&'S'){
         if (vec.size()==0){
            cout << "___________________________________\n";
            cout << "Unable to calculate data - the list is empty\n";
         }
         else { 
             int average{};
            cout << "___________________________________\n";
            for (auto val:vec){
                if (average>val){
                    average = val;
                }}
            cout << "The smallest number in date is:" << average<< endl;
            cout << "___________________________________\n";    
            
              }
         }
    else if (Choise=='l'&&'L'){ 
         if (vec.size()==0){
            cout << "___________________________________\n";
            cout << "Unable to calculate data - the list is empty\n";
         }
         else { 
             int average{};
            cout << "___________________________________\n";
            for (auto val:vec){
                if (average<val){
                    average = val;
                }}
            cout << "The largest number in date is:" << average<< endl;
            cout << "___________________________________\n";         
             }
          }
    }
    while (Choise != 'q'&&'Q');
    cout << "Good Bye";

    return 0;
}