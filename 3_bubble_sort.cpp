#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) { cout << "Invalid size\n"; return 1; }

    vector<int> a(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                swaps++;
                swapped = true;
            }
        }
        if (!swapped) break;   // already sorted
    }

    cout << "Sorted array: ";
    for (int x : a) cout << x << " ";
    cout << "\nTotal swaps: " << swaps << endl;
    return 0;
}
