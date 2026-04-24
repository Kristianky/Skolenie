#include <iostream>
#include <string>

using namespace std;

int main(){
   
string Alphabet {"abcdefghijklmnoprsqtuvwxyzABCDEFGHIJKLMNOPRQSTUVWXYZ"};
string Key {"ZYXWVUTQSRPONMLKJIHGFEDCBAzyxwvutqsrponmlkjihgefdcba"};
string Secret_massage{};

cout << "Please enter the secret massage: ";
getline (cin,Secret_massage);

string Enscret_massage{};

for (char c:Secret_massage){
    size_t position = Alphabet.find(c);
    if (position != string::npos){
        char new_char {Key.at(position)};
        Enscret_massage += new_char;
    }

    else 
    Enscret_massage += c;
}
cout << Enscret_massage<<endl;

for (char c:Enscret_massage){
    size_t position = Key.find(c);
    if (position != string::npos){
        char new_char {Alphabet.at(position)};
        Enscret_massage += new_char;
    }

    else 
    Enscret_massage += c;
}
cout << Enscret_massage<<endl;

return 0;
}




