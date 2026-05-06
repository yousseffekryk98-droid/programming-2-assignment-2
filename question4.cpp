#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // a) display function for Person
    virtual void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
protected:
    int employeeID;
    double salary;

public:
    Employee(string n, int a, int id, double sal) : Person(n, a) {
        employeeID = id;
        salary = sal;
    }

    // b) Override display function
    void display() override {
        cout << "Employee Information:" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: $" << salary << endl;
    }
};

class Manager : public Employee {
private:
    string department;

public:
    Manager(string n, int a, int id, double sal, string dept) 
        : Employee(n, a, id, sal) {
        department = dept;
    }

    void display() override {
        cout << "Manager Information:" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: $" << salary << endl;
        cout << "Department: " << department << endl;
    }
};