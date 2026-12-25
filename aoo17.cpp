#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> nums = {10, 10, 20, 50, 50, 10, 20};
    int val = 10;
    int CountTimes = count(nums.begin(), nums.end(), val);
    cout << "Number " << val << " Found " << CountTimes << " Times\n"; 
    return 0;
}