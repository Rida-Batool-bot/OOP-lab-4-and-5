#include <iostream>
#include <string>
using namespace std;

class Department {
private:
    string name;
    string code; 

public:

    Department(string deptName = "", string deptCode = "")
        : name(deptName), code(deptCode) {}// no garbage

    string getName() const { return name; }
    string getCode() const { return code; }
};

class Student {
private:
    string name;
    int age;
    Department dept; 
public:
    Student(string stuName = "", int stuAge = 0, string deptName = "", string deptCode = "")
        : name(stuName), age(stuAge), dept(deptName, deptCode) {}

    void display() const {
        cout << "Student Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Department: " << dept.getName() << " (" << dept.getCode() << ")" << endl;
       
    }
};

int main() {
    Student students[3] = {
        Student("Mr waffles", 20, "Computer Science", "CS"),
        Student("Mr Pancake", 21, "Electrical Engineering", "EE"),
        Student("Mr pinkpanther ", 19, "Mechanical Engineering", "ME")
    };

    for (int i = 0; i < 3; ++i) {
        students[i].display();
    }

    return 0;
}