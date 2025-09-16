#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

void bigSort(int* grades, int size) {
    sort(grades, grades + size);
}

int main() {
    int total = 0;
    int newTotal = 0;
    int size = 0;

    cout << "Please enter the number of test scores: ";
    cin >> size;

    int* grades = new int[size];
    for (int i = 0; i < size; i++) {
        do {
            cout << "Enter test score " << i + 1 << ": ";
            cin >> grades[i];
            if (grades[i] < 0) {
                cout << "Scores cannot be negative. Please re-enter.\n";
            }
        } while (grades[i] < 0);
    }

    cout << endl;
    cout << endl;

    bigSort(grades, size);
    cout << "The test scores ascending order:" << endl;
    cout << "================================" << endl;
    for (int* ptr = grades; ptr < grades + size; ++ptr) {
        cout << *ptr << endl;
    }
    cout << endl;

    for (int* ptr = grades; ptr < grades + size; ++ptr) {
        total += *ptr;
    }
    cout << "The average score is " << fixed << setprecision(2) << total / static_cast<double>(size) << endl;

    cout << endl;
    cout << endl;

    int minVal = *min_element(grades, grades + size);
    int* newGrades = new int[size - 1];
    int index = 0;
    for (int* ptr = grades; ptr < grades + size; ++ptr) {
        if (*ptr != minVal || index > 0) {
            newGrades[index++] = *ptr;
        }
    }
    delete[] grades;
    grades = newGrades;
    size -= 1;

    for (int* ptr = grades; ptr < grades + size; ++ptr) {
        newTotal += *ptr;
    }
    cout << "The test scores (dropping lowest):" << endl;
    cout << "==================================" << endl;
    for (int* ptr = grades; ptr < grades + size; ++ptr) {
        cout << *ptr << endl;
    }
    cout << endl;
    cout << "The average score is " << fixed << setprecision(2) << newTotal / static_cast<double>(size) << endl;

    delete[] grades;
    return 0;
}


/*

Please enter the number of test scores: 6
Enter test score 1: 69
Enter test score 2: 93
Enter test score 3: 75
Enter test score 4: 96
Enter test score 5: 91
Enter test score 6: 88


The test scores ascending order:
================================
69
75
88
91
93
96

The average score is 85.33


The test scores (dropping lowest):
==================================
75
88
91
93
96

The average score is 88.60

*/