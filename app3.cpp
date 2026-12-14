#include <iostream>
#include <iterator>
using namespace std;
void calc(int nums[], int count){
    int reuslt = 0;
    for(int i = 0; i < count; i++){
        reuslt += nums[i];
    }
    cout << "reuslt is: " << reuslt << endl;
}
int main(){
    int arrayOfNumbers[] = {10, 20, 30, 40};
    int numsSize = size(arrayOfNumbers);
    calc(arrayOfNumbers, numsSize);
    return 0;
}