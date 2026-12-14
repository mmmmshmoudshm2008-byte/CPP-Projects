#include <iostream>
using namespace std;
void sayHello(string msg, string name, int age){
    cout << msg << " " << name << endl;
    cout << name << "\'s age is: " << age << endl; 
}
int main (){
    sayHello("hi", "Mahmoud Sherif", 18);
    sayHello("hello", "Ahmed Saber", 18);
    sayHello("welcome", "Shady Ibrahim", 18);
    return 0;
}