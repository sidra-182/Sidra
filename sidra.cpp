#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class Employee {
private:
    char* name;
    int id;
    int salary;
    static int count;

public:

    Employee(const char* n = "NoName", int id = 0, int salary = 0)
        : id(id), salary(salary)
    {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        count++;
    }

    Employee(const Employee& obj)
        : id(obj.id), salary(obj.salary)
    {
        name = new char[strlen(obj.name) + 1];
        strcpy(name, obj.name);
        count++;
    }

    ~Employee() {
        delete[] name;
        count--;
    }

    void display() const {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << "   Salary: " << salary << endl << endl;
    }

    static void showCount() {
        cout << "Total employees: " << count << endl << endl;
    }
};

int Employee::count = 0;

void showEmployee(const Employee& emp) {
    cout << "--- Showing via function parameter ---" << endl;
    emp.display();
}

Employee getEmployee() {
    Employee temp("Returned Obj", 30, 45000);
    return temp;
}

int main() {

    Employee* e1 = new Employee("umair", 1, 30000);
    e1->display();

    Employee* e2 = new Employee("sidra", 2, 45000);
    e2->display();

    Employee::showCount();

    Employee copyE2(*e2);
    cout << "--- After Copy Constructor ---" << endl;
    copyE2.display();

    cout << "--- Deleting Original e2 ---" << endl;
    delete e2;

    cout << "--- Copy object still safe ---" << endl;
    copyE2.display();

    showEmployee(copyE2);

    Employee retObj = getEmployee();
    retObj.display();

    Employee::showCount();

    delete e1;

    return 0;
}
