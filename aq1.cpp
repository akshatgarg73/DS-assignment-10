#include <iostream>
#include <unordered_set>
using namespace std;

bool containsDuplicate(int nums[], int n) {
    unordered_set<int> seen;
    for (int i = 0; i < n; i++) {
        if (seen.find(nums[i]) != seen.end())
            return true;
        seen.insert(nums[i]);
    }
    return false;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int nums[100];      // max size 100, change if needed
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "nums = [";
    for (int i = 0; i < n; i++) {
        cout << nums[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "]" << endl;

    cout << "Output:" << endl;
    if (containsDuplicate(nums, n))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
