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

    // swap from both ends, no second array
    for (int left = 0, right = n - 1; left < right; left++, right--)
        swap(a[left], a[right]);

    cout << "Reversed array: ";
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
