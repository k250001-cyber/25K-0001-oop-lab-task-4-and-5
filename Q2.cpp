#include<iostream>
#include<string>
using namespace std;

class Book {
public:
    string title;
    float price;
};

int main() {
    Book books[5];
    books[0] = {"C++ Basics", 29.99};
    books[1] = {"Data Structures", 39.99};
    books[2] = {"OOP Concepts", 34.99};
    books[3] = {"Algorithms", 44.99};
    books[4] = {"Design Patterns", 49.99};

    for (int i = 0; i < 5; i++) {
        cout << "Title: " << books[i].title << ", Price: " << books[i].price << endl;
    }
    return 0;
}
