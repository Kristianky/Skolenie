#include <iostream>
#include <string>

using namespace std;

int main(){
    string Input{};

    cout << "Please type alphabet or numbers ";
    cin>> Input;
    int position{};

    for(char c:Input){
         
      size_t num_spaces = Input.size()-position;
      while (num_spaces>0){
        cout<<" ";
        --num_spaces;}   

      for (size_t j=0;j<position;j++){
        cout<<Input.at(j);
      }

      cout <<c;

      for (int j=position-1;j>=0;--j){
        auto k=static_cast<size_t>(j);
        cout << Input.at(k);
      }

      cout << endl;
      position++; }
}

