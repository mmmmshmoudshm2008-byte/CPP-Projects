#include <iostream>
#include <vector>
using namespace std;
int main(){
    int reuslt = 0;
    vector<int> nums;
    int numssize;
    cout << " enter numssize" << endl;
    cin >> numssize;
    for( int l = 0; l < numssize; l++ ){
        cout << "enter numbre" << endl;
        int num;
        cin >> num;
         nums.push_back(num);
    }
    int numsSize = nums.size();
    for( int i = 0 ; i < numsSize ; i++ ){
        if( nums[i] > 0 && nums [i] % 2 == 0){
            reuslt += nums[i];
        }
    }
    cout << "reuslt is: " << reuslt;
    return 0;
}