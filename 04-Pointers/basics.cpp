#include <iostream>
using namespace std;

int main(){
    int a = 6;
    int *p = &a;
    cout << "Variable Value: " <<  a << "\nVariable Address: " << &a << "\nPointer Stored Address: " << p
<< "\nPointer  Accessed Value: " << *p;
    *p = 8;
    cout << "Variable Value: " << a << "\nPointer Value: " << *p;
    return 0;
}
