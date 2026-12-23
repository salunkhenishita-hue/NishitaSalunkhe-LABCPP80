#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    // Declaring an object of Student class
    Student s1;

    // Assigning values
    s1.rollNo = 101;
    s1.name = "Rahul";
    s1.marks = 85.5;

    // Calling member function
    s1.display();

    return 0;
}