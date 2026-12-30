#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) { cout << "Invalid size\n"; return 1; }

    vector<int> a(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            cout << "Found at position " << i + 1 << endl;
            return 0;
        }
    }
    cout << "Element not found\n";
    return 0;
}
