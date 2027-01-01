#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Array ka size enter karein: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid size!" << endl;
        return 0;
    }

    vector<int> nums(n);
    cout << n << " elements enter karein: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Optimal Prefix-Suffix logic
    long long prefix = 1, suffix = 1;
    long long ans = nums[0];

    for (int i = 0; i < n; i++) {
        if (prefix == 0) prefix = 1;
        if (suffix == 0) suffix = 1;

        prefix *= nums[i];
        suffix *= nums[n - 1 - i];

        ans = max(ans, max(prefix, suffix));
    }

    cout << "Maximum Product Subarray: " << ans << endl;

    return 0;
}