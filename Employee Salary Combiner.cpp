#include <iostream>
using namespace std;

class EmployeeSalary {
private:
    double salary;

public:
    EmployeeSalary() : salary(0) {}
    EmployeeSalary(double salary) : salary(salary) {}

    EmployeeSalary operator+(const EmployeeSalary& other) const {
        return EmployeeSalary(salary + other.salary);
    }

    bool operator>(const EmployeeSalary& other) const {
        return salary > other.salary;
    }

    double getSalary() const {
        return salary;
    }
};

int main() {
    double salary1, salary2;
    cin >> salary1 >> salary2;

    EmployeeSalary employee1(salary1), employee2(salary2);
    EmployeeSalary total = employee1 + employee2;

    cout << "Total salary: " << total.getSalary() << endl;

    if (employee1 > employee2) {
        cout << "First employee has higher salary." << endl;
    } else if (employee2 > employee1) {
        cout << "Second employee has higher salary." << endl;
    } else {
        cout << "Both employees have the same salary." << endl;
    }

    return 0;
}
