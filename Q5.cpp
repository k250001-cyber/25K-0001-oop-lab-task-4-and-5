#include<iostream>
#include<string>
using namespace std;

class Department {
public:
    string name;
    string code;
};

class Student {
public:
    string name;
    int age;
    Department department;
};

int main() {
    Student students[3];

    students[0] = {"Ali", 20, {"Computer Science", "CS101"}};
    students[1] = {"Sara", 21, {"Mathematics", "MATH202"}};
    students[2] = {"Umar", 19, {"Physics", "PHY303"}};

    for (int i = 0; i < 3; i++) {
        cout << "Name: " << students[i].name << ", Age: " << students[i].age << endl;
        cout << "Department: " << students[i].department.name << " (" << students[i].department.code << ")" << endl;
        cout << endl;
    }
    return 0;
}
