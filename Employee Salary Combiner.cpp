#include <iostream>
using namespace std;

class EmployeeSalary
{
private:
    double salary;

public:
    EmployeeSalary()
    {
        salary = 0;
    }

    EmployeeSalary(double amount)
    {
        salary = amount;
    }

    EmployeeSalary operator+(EmployeeSalary second_employee)
    {
        EmployeeSalary total_salary;
        total_salary.salary = salary + second_employee.salary;
        return total_salary;
    }

    bool operator>(EmployeeSalary second_employee)
    {
        return salary > second_employee.salary;
    }

    void displayTotal()
    {
        cout << "Total salary: " << salary << endl;
    }
};

int main()
{
    double salary1, salary2;
    cin >> salary1 >> salary2;

    EmployeeSalary employee1(salary1);
    EmployeeSalary employee2(salary2);
    EmployeeSalary total = employee1 + employee2;

    total.displayTotal();

    if (employee1 > employee2)
    {
        cout << "First employee has higher salary." << endl;
    }
    else if (employee2 > employee1)
    {
        cout << "Second employee has higher salary." << endl;
    }
    else
    {
        cout << "Both employees have the same salary." << endl;
    }

    return 0;
}
