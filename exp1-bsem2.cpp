#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    static void showMessage() {
        cout << "Welcome to Student Management System!" << endl;
    }
};

int main() {

    Student s1;


    s1.rollNo = 101;
    s1.name = "Rahul";
    s1.marks = 85.5;

    s1.display();

    Student::showMessage();

    return 0;
}