#include <iostream>
using namespace std;

class ResultAnalyzer {
public:
    int calculateResult(int mark1, int mark2) {
        return mark1 + mark2;
    }

    int calculateResult(int mark1, int mark2, int mark3) {
        return mark1 + mark2 + mark3;
    }

    double calculateResult(double total_marks, int subjects) {
        return total_marks / subjects;
    }
};

int main() {
    int mark1, mark2, mark3;
    cin >> mark1 >> mark2 >> mark3;

    ResultAnalyzer analyzer;
    int total2 = analyzer.calculateResult(mark1, mark2);
    int total3 = analyzer.calculateResult(mark1, mark2, mark3);
    double average = analyzer.calculateResult((double)total3, 3);

    cout << "Total of 2 subjects: " << total2 << endl;
    cout << "Total of 3 subjects: " << total3 << endl;
    cout << "Average marks: " << average << endl;

    return 0;
}
