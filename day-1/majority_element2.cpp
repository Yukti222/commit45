#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Pass 1: Find up to two candidates
    int cnt1 = 0, cnt2 = 0;
    int el1 = INT_MIN, el2 = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (cnt1 == 0 && nums[i] != el2) {
            cnt1 = 1;
            el1 = nums[i];
        } else if (cnt2 == 0 && nums[i] != el1) {
            cnt2 = 1;
            el2 = nums[i];
        } else if (nums[i] == el1) {
            cnt1++;
        } else if (nums[i] == el2) {
            cnt2++;
        } else {
            cnt1--;
            cnt2--;
        }
    }

    // Pass 2: Verify actual counts
    cnt1 = 0;
    cnt2 = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == el1) {
            cnt1++;
        } else if (nums[i] == el2) {
            cnt2++;
        }
    }

    int threshold = n / 3;
    vector<int> ans;
    if (cnt1 > threshold) ans.push_back(el1);
    if (cnt2 > threshold) ans.push_back(el2);

    // Print output
    cout << "Majority elements (> n/3): ";
    if (ans.empty()) {
        cout << "None";
    } else {
        for (int i = 0; i < (int)ans.size(); i++) {
            cout << ans[i] << " ";
        }
    }
    cout << endl;

    return 0;
}