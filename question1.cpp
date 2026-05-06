#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    int id;
    string name;
    double gpa;

public:
    // a) Default constructor
    Student() {
        id = 0;
        name = "Unknown";
        gpa = 0.0;
    }

    // a) Parameterized constructor
    Student(int id, string name, double gpa) {
        this->id = id;
        this->name = name;
        this->gpa = gpa;
    }

    // b) Setter functions
    void setId(int id) {
        this->id = id;
    }

    void setName(string name) {
        this->name = name;
    }

    void setGpa(double gpa) {
        this->gpa = gpa;
    }

    // b) Getter functions
    int getId() {
        return id;
    }

    string getName() {
        return name;
    }

    double getGpa() {
        return gpa;
    }

    // b) Print_data function
    void Print_data() {
        cout << "Student ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "GPA: " << fixed << setprecision(2) << gpa << endl;
    }
};