#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){
    string name = "MAhMoud"; // maHmOUD
    int nameSize = name.size();
    for(int i = 0; i < nameSize; i++){
        if(isupper(name[i])){
            cout<< char(tolower(name[i]));
        }
        else{
            cout<< char(toupper(name[i]));
        }
    }
}