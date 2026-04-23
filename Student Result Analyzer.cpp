#include <iostream>
#include <iomanip>
using namespace std;

class ResultAnalyzer
{
public:
    int calculateResult(int mark1, int mark2)
    {
        return mark1 + mark2;
    }

    int calculateResult(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }

    double calculateResult(double total_marks, int subjects)
    {
        return total_marks / subjects;
    }
};

int main()
{
    ResultAnalyzer resultAnalyzer;

    int mark1, mark2, mark3;
    cin >> mark1 >> mark2 >> mark3;

    int total_of_2 = resultAnalyzer.calculateResult(mark1, mark2);
    int total_of_3 = resultAnalyzer.calculateResult(mark1, mark2, mark3);
    double average_marks = resultAnalyzer.calculateResult((double)total_of_3, 3);

    cout << "Total of 2 subjects: " << total_of_2 << endl;
    cout << "Total of 3 subjects: " << total_of_3 << endl;
    cout << fixed << setprecision(4);
    cout << "Average marks: " << average_marks << endl;

    return 0;
}
