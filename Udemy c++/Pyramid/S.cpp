#include <string>
#include <iostream>

using namespace std;

int main(){
    string input {};
    size_t position{};
    getline (cin,input);
   
   
    for (char c:input){
       string null_spaces {};
       cout << null_spaces.append(input.size()-position,' ');
    
       cout << input.substr(0,position + 1);
       
       input = string(input.rbegin(),input.rend());
       
       cout << input.substr (input.size()-position,position);
       input = string(input.rbegin(),input.rend());
       
       null_spaces.pop_back();
       cout << null_spaces.append(input.size()-1-position,' ');
       
       cout << input.substr(0,position + 1);
       input = string(input.rbegin(),input.rend());
       cout << input.substr (input.size()-position,position);
       input = string(input.rbegin(),input.rend());
       
        cout << endl;
        ++position;
        }
        
        position-=2;
     for (position;position >= 0; position--){
       
       string null_spaces {};
       
       cout << null_spaces.append(input.size()-position,' ');
       
       cout << input.substr(0,position + 1);
     
       input = string(input.rbegin(),input.rend());
       
       cout << input.substr (input.size()-position,position);

       input = string(input.rbegin(),input.rend());
       
       null_spaces.pop_back();
       cout << null_spaces.append(input.size()-1-position,' ');
       
       cout << input.substr(0,position + 1);
       
       
       
       input = string(input.rbegin(),input.rend());
       cout << input.substr (input.size()-position,position);
       input = string(input.rbegin(),input.rend());
       
       cout << endl;
        
        }
       
        
}