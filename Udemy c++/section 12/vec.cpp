#include <vector>
#include <iostream>

using namespace std; 

void display_menu ();
vector<int> choise_2 (vector<int>);
void choise_1 (vector<int>);
void choise_4 (vector<int>);
void choise_3 (vector<int>);
void choise_5 (vector<int>);


int main (){
    char choise{};
    vector<int> vec;
    do{
 display_menu();
 cin >> choise;
 switch (choise)
 {
 case '1':
     choise_1(vec);
     cout << "-------------------------"<<endl;
     break;
 case '2':    
     vec=choise_2(vec);
     cout << "-------------------------"<< endl;
     break;
 case '3':
     choise_3(vec);
     break;    
 case '4':
     choise_4(vec);  
     break;  
 case '5':
     choise_5(vec);
     break;    
 case '0':
     cout << "Good bye";
     break;     
   
 }}
 while (choise!='0');
}

void display_menu(){
    cout << "1.-Print data\n2.-Add data\n3.-Print mean of data\n4.-Display smallest number\n5-Display Largest number\n0. Quit\n Please type your choise: ";
    }
void choise_1 (vector<int>vec){
    if (vec.size()==0){
        cout << "Data is empty\n";}
    else {
        for (auto c:vec){
            cout << c<<endl;

        }
    }
    }
vector<int> choise_2(vector<int> vec){
    cout << "Please type how many data: ";
    int number;
    cin >> number;
    cout << "Please type "<<number<<" data: ";
    for (int i {0};i<number;i++){
        int data; 
        cin >> data;
        vec.push_back(data);
        
    }
    return vec;
}
void choise_4 (vector<int>vec){
    if (vec.size()==0){
       cout << "Cannot calculate data because its empty\n" << "-------------------------\n";
    }
    else {
        int j = vec.at(0);
        for (int i{0};i<vec.size();i++){
            
            if (vec.at(i)< j){
                j = vec.at(i);
            }
        } 
        cout << j<<endl <<"-------------------------"<<endl;
    }
}          
void choise_3 (vector<int>vec){

    if (vec.size()==0){
        cout << "Data is empty"<<endl;
        cout << "--------------------------------";
    }
    else {
        int sum {};
        for (auto val:vec){
            sum = sum + val;
           
        }
     cout << "Mean of data is: "<< sum/vec.size()<<endl;   
     cout << "------------------------------\n";   
    }
}
void choise_5 (vector<int>vec){
    if (vec.size()==0){
        cout << "Data is empty"<<endl;
        cout << "-----------------------------------\n";
    }
    else {
        int max {0};
        for (auto val:vec){
            if (max < val){
                max = val;
            }
        }
         cout << "Biggest number is: "<< max<<endl; }
}