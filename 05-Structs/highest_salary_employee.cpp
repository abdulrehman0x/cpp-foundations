#include <iostream>
#include <string>
using namespace std;

struct employee{
    int id;
    string name;
    int salary;
};
void input(employee a[]){
    int size;
    cout << "Enter Total Number of Employees: ";
    cin >> size;
    for(int i = 0; i < size; i++){
        cout << "Enter data of Employee " << i+1 <<": ";
        cout << "Enter Employee ID: "; cin >> a[i].id; cout << "Enter Employee Name: "; cin >> a[i].name;
        cout << "Enter Salary: "; cin >> a[i].salary; cout << "\n";
    }
}
void maxSal(employee a[], int size){
    int max = a[0].salary, maxidx = 0;
    for(int i = 0; i < size; i++){
        if(max < a[i].salary){
            max = a[i].salary;
            maxidx = i;
        }
    }
    cout << "Max Salary = " << max << "\nReceived by: " << a[maxidx].name;
}

int main(){
    employee a[2];
    input(a);
    maxSal(a,2);
}
