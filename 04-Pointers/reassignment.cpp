#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 20;
    int* ptr = &a;

    cout << "Initial *ptr (a): " << *ptr << endl;

    ptr = &b;
    cout << "Reassigned *ptr (b): " << *ptr << endl;

    *ptr = 75;
    cout << "a: " << a << ", b: " << b << endl;
    return 0;
}
