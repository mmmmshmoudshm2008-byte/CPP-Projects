#include <iostream>
using namespace std;
int main(){
    int num;
    int sum = 0;
    cout<<"enter number"<<endl;
    cin>>num;
    if(num < 0){
        cout << "Invalid input";
    }
    else {
        for(int i = 2; i <= num; i += 2){
            sum += i;
        }
        cout<<"sum = "<<sum<<endl;
    }
    return 0;
}