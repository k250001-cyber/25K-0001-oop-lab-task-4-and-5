#include<iostream>
#include<string>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;
};

class Employee {
public:
    string empName;
    float salary;
    Project* project;
    static float taxRate;

    Employee(string name, float sal, Project* proj) {
        empName = name;
        salary = sal;
        project = proj;
    }
    float calculateNetSalary() const {
        return salary - (salary * taxRate / 100);
    }
    static void changeTaxRate(float rate) {
        taxRate = rate;
    }
    void showDetails() const {
        cout << "Employee: " << empName << ", Salary: " << salary << endl;
        cout << "Project: " << project->projectTitle << ", Duration: " << project->duration << " months" << endl;
        cout << "Net Salary (after " << taxRate << "% tax): " << calculateNetSalary() << endl;
    }
};

float Employee::taxRate = 10.0;

int main() {
    Project p1 = {"Website Development", 6};
    Project p2 = {"Mobile App", 4};
    Project p3 = {"Database Migration", 3};

    Employee employees[3] = {
        {"Ali", 50000, &p1},
        {"Sara", 60000, &p2},
        {"Umar", 45000, &p3}
    };

    for (int i = 0; i < 3; i++) {
        employees[i].showDetails();
        cout << endl;
    }

    Employee::changeTaxRate(15.0);
    cout << "After tax rate change to 15%:" << endl;
    employees[0].showDetails();
    return 0;
}
