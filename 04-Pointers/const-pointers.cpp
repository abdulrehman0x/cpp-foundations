#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 20;

    const int* p1 = &a;
    cout << "const int* p1: " << *p1 << endl;
    p1 = &b;
    cout << "p1 reassigned to b: " << *p1 << endl;
    int* const p2 = &a;
    *p2 = 30;
    cout << "int* const p2: " << *p2 << endl;
    const int* const p3 = &a;
    cout << "const int* const p3: " << *p3 << endl;
    return 0;
}
