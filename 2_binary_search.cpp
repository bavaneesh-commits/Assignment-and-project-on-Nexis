#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) { cout << "Invalid size\n"; return 1; }

    vector<int> a(n);
    cout << "Enter elements in ascending order: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i > 0 && a[i] < a[i - 1]) {
            cout << "Array is not sorted\n";
            return 1;
        }
    }

    cout << "Enter element to search: ";
    cin >> key;

    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) {
            cout << "Found at position " << mid + 1 << endl;
            return 0;
        }
        if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    cout << "Element not found\n";
    return 0;
}
