#include <iostream>
using namespace std;
int main(){
    int num, positive = 0, negative = 0, zero = 0;
    cout<<"enter 10 number"<<endl;
    for(int i = 1; i<=10; i++){
        cin>>num;
        if(num > 0){
            positive++;
        }
        else if(num < 0){
            negative++;
        }
        else{
            zero++;
        }
    }
    cout<<"positive = "<<positive<<"\nnegative = "<<negative<<"\nzero = "<<zero;
    return 0;
}