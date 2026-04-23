#include <iostream>
using namespace std;

class Staff
{
public:
    void showRole()
    {
        cout << "Staff works in the hospital." << endl;
    }
};

class Doctor : public Staff
{
public:
    void showRole()
    {
        cout << "Doctor treats patients and gives prescriptions." << endl;
    }
};

class Nurse : public Staff
{
public:
    void showRole()
    {
        cout << "Nurse cares for patients and assists doctors." << endl;
    }
};

int main()
{
    Doctor doctor;
    Nurse nurse;

    doctor.showRole();
    nurse.showRole();

    return 0;
}
