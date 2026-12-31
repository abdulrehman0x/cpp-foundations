#include <iostream>
using namespace std;

int main() {
    int arr[10] = {4, 12, 7, 19, 3, 25, 8, 14, 6, 11};
    int* ptr = arr;

    int sum = 0;
    int smallest = *ptr;
    int largest = *ptr;

    for (int i = 0; i < 10; i++) {
        int val = *(ptr + i);
        cout << "Index " << i << " addr=" << (ptr + i) << " val=" << val << endl;
        sum += val;
        if (val < smallest) smallest = val;
        if (val > largest) largest = val;
    }

    for (int i = 0; i < 10; i++) {
        *(ptr + i) *= 2;
    }

    cout << "Sum: " << sum << ", Min: " << smallest << ", Max: " << largest << endl;
    cout << "Doubled: ";
    for (int i = 0; i < 10; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
    return 0;
}
