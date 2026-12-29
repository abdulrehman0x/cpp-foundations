#include <iostream>
using namespace std;

void changeByValue(int x) {
    x = 100;
    cout << "changeByValue, x is: " << x << endl; // prints 100
}
void changeByReference(int &x){
    x = 22;
}
void changeByPointer(int *x){
    if(x != nullptr){
       *x = 45;
    }
}

int main(){
    int n = 67;
    cout << "Initial Value: " << n << endl;
    changeByValue(n);
    changeByReference(n);
    cout << "After changeByReference: " << n << endl;
    int *p = &n;
    changeByPointer(p);
    cout << "changeByPointer: " << n << endl;
    return 0;
}
