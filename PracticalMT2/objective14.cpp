#include<iostream>
using namespace std;

class University {
public:
    void display() {
        cout << "Welcome to the University!" << endl;
    }
};
class Student : public University {
public:
    void displayStudent() {
        cout << "Welcome Student!" << endl;
    }
};
class Department : public University {
public:
    void displayDepartment() {
        cout << "Welcome to the Department!" << endl;
    }
};

class AIML : public Department {
public:
    void displayAIML() {
        cout << "Welcome to AIML Department!" << endl;
    }
};

int main() {
    Student s;
    AIML a;
    s.displayStudent();
    s.University::display();
    a.displayAIML();
    a.displayDepartment();
    a.University::display();

    return 0;
}
