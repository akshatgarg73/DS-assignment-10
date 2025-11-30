#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    int a[100];

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "nums = [";
    for (int i = 0; i < n; i++) {
        cout << a[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "]" << endl;

    unordered_map<int,int> freq;
    for (int i = 0; i < n; i++)
        freq[a[i]]++;

    int ans = -1;
    for (int i = 0; i < n; i++) {
        if (freq[a[i]] == 1) {
            ans = a[i];
            break;
        }
    }

    cout << "Output:" << endl;
    if (ans == -1)
        cout << "No non-repeating element" << endl;
    else
        cout << ans << endl;

    return 0;
}
