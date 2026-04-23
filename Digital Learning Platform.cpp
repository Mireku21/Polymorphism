#include <iostream>
using namespace std;

class Course {
public:
    virtual void startClass() = 0;
};

class ProgrammingCourse : public Course {
public:
    void startClass() override {
        cout << "Programming class has started" << endl;
    }
};

class MathCourse : public Course {
public:
    void startClass() override {
        cout << "Math class has started" << endl;
    }
};

int main() {
    Course* course_pointer;
    ProgrammingCourse programming;
    MathCourse math;

    course_pointer = &programming;
    course_pointer->startClass();

    course_pointer = &math;
    course_pointer->startClass();

    return 0;
}
