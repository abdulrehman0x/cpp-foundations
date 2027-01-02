#include <iostream>
using namespace std;

struct book{
    string name;
    string author;
    int price;
};
void input(book b){
    cout << "Enter Book title: ";
    cin >> b.name;
    cout << "Enter Author's name: ";
    cin >> b.author;
    cout << "Enter Price: ";
    cin >> b.price;
    cout << "\nBook Details: " << "\nBook Title: " << b.name << "\nAuthor's Name: " << b.author << "\nPrice: " << b.price;
}
int main(){
    book b;
    input(b);
}
