#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n1, n2;
    int a[100], b[100];

    cout << "Enter size of first array: ";
    cin >> n1;
    cout << "Enter " << n1 << " integers for first array:\n";
    for (int i = 0; i < n1; i++)
        cin >> a[i];

    cout << "Enter size of second array: ";
    cin >> n2;
    cout << "Enter " << n2 << " integers for second array:\n";
    for (int i = 0; i < n2; i++)
        cin >> b[i];

    cout << "nums1 = [";
    for (int i = 0; i < n1; i++) {
        cout << a[i];
        if (i != n1 - 1) cout << ", ";
    }
    cout << "]" << endl;

    cout << "nums2 = [";
    for (int i = 0; i < n2; i++) {
        cout << b[i];
        if (i != n2 - 1) cout << ", ";
    }
    cout << "]" << endl;

    unordered_set<int> s;
    for (int i = 0; i < n1; i++)
        s.insert(a[i]);

    unordered_set<int> common;
    for (int i = 0; i < n2; i++) {
        if (s.find(b[i]) != s.end())
            common.insert(b[i]);
    }

    cout << "Output:" << endl;
    cout << "[";
    int printed = 0;
    for (int x : common) {
        cout << x;
        printed++;
        if (printed < (int)common.size())
            cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
