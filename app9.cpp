#include <iostream>
using namespace std;
int main(){
    int mark;
    cout<<"enter a mark from 0 to 100"<<endl;
    cin>>mark;
    if(mark >= 90){
        cout<<"grade is \"A\""<<endl;
    }
    else if(mark >= 80){
        cout<<"grade is \"B\""<<endl;
    }
    else if(mark >= 70){
        cout<<"grade is \"C\""<<endl;
    }
    else if(mark >= 50){
        cout<<"grade is \"D\""<<endl;
    }
    else{
        cout<<"grade is \"F\""<<endl;
    }
    return 0;
}