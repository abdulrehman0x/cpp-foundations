#include <iostream>
using namespace std;

struct Student{
    string name {};
    int id {};
    char section {};
};
void readStudent(Student& s)
{
    cout << "Enter Name: ";
    getline(cin,s.name);
    cout << "Enter Student id: ";
    cin >> s.id;
    cout << "Enter Section: ";
    cin >> s.section;
}
void printStudent(Student& s){
    cout << s.name << "\n" << s.id << "\n" << s.section << "\n";
}

int main()
{
   Student one{};
   readStudent(one);
   printStudent(one);
   return 0;
}
