#include <iostream>
#include <vector>
#include <utility>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "===== Student Marks Analyzer =====\n";
    cout << "Enter number of students: ";
    if (!(cin >> n) || n <= 0) { cout << "Invalid number\n"; return 1; }

    vector<double> marks(n);
    double total = 0;
    for (int i = 0; i < n; i++) {
        cout << "Marks of student " << i + 1 << " (0-100): ";
        if (!(cin >> marks[i])) { cout << "Invalid input\n"; return 1; }
        if (marks[i] < 0 || marks[i] > 100) {
            cout << "Marks must be between 0 and 100\n";
            i--;
            continue;
        }
        total += marks[i];
    }

    // Bubble sort, highest first
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (marks[j] < marks[j + 1])
                swap(marks[j], marks[j + 1]);

    cout << "\nSorted marks: ";
    for (double m : marks) cout << m << " ";

    cout << "\nTop marks:\n";
    for (int i = 0; i < n && i < 3; i++)
        cout << "  " << i + 1 << ". " << marks[i] << endl;

    cout << fixed << setprecision(2);
    cout << "Average score: " << total / n << endl;
    return 0;
}
