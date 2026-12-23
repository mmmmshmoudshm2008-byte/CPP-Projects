#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter number"<<endl;
    cin>>num;
    if(num > 0){
        cout<<"number is positive"<<endl;
    }
    else if(num == 0){
        cout<<"number is 0"<<endl;
    }
    else{
        cout<<"number is negative";
    }
    return 0;
}