#include <iostream>
#include <string>
using namespace std;

class Project {
private:
    string projectTitle;
    int duration;

public:
    Project() : projectTitle(""), duration(0) {}
    Project(string t, int d) : projectTitle(t), duration(d) {}

    void showProject() const {
        cout << "Project: " << projectTitle << ", Duration: " << duration << " months" << endl;
    }
};

class Employee {
private:
    string empName;
    float salary;
    Project* project;

public:
    static float taxRate;

    Employee() : empName(""), salary(0), project(nullptr) {}

    Employee(string n, float s, Project* p) : empName(n), salary(s), project(p) {}

    float calculateNetSalary() const {
        return salary - (salary * taxRate);
    }

    static void changeTaxRate(float newRate) {
        taxRate = newRate;
    }

    void showStatus() const {
        cout << "Employee: " << empName << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;
        if (project != nullptr) {
            project->showProject();
        }
        cout << endl;
    }
};

float Employee::taxRate = 0.1f;

int main() {
    int pCount;
    cout << "Enter number of projects: ";
    cin >> pCount;

    Project* projects = new Project[pCount];

    for (int i = 0; i < pCount; i++) {
        string title;
        int duration;

        cout << "Project " << i + 1 << " title: ";
        cin >> title;

        cout << "Duration (months): ";
        cin >> duration;

        projects[i] = Project(title, duration);
    }

    int eCount;
    cout << "Enter number of employees: ";
    cin >> eCount;

    Employee* employees = new Employee[eCount];

    for (int i = 0; i < eCount; i++) {
        string name;
        float salary;
        int projIndex;

        cout << "Employee " << i + 1 << " name: ";
        cin >> name;

        cout << "Salary: ";
        cin >> salary;

        cout << "Assign project index (0 to " << pCount - 1 << "): ";
        cin >> projIndex;

        employees[i] = Employee(name, salary, &projects[projIndex]);
    }

    cout << endl;

    for (int i = 0; i < eCount; i++) {
        employees[i].showStatus();
    }

    cout << "Enter new tax rate: ";
    float newRate;
    cin >> newRate;
    Employee::changeTaxRate(newRate);

    cout << endl << "After tax rate update:" << endl;

    for (int i = 0; i < eCount; i++) {
        employees[i].showStatus();
    }

    delete[] employees;
    delete[] projects;
    return 0;
}
