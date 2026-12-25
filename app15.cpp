#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> nums = { 10, 20, 30, 40 };
    vector<int>::iterator it = nums.begin();
    auto ite = nums.begin() + 1;
    cout<<"First Element Is: " << *it << endl;
    cout<<"Second Element Is: " << *ite << endl;
    for(int val : nums){
        cout<< val << endl;
    }
    nums.erase(nums.begin(), nums.begin() + 2);
    cout<<"First Element After Delet Is: " << *it << endl;
    advance(it, 2);// تقدم خطوتان للامام
    cout << *it << endl;
    return 0;
}