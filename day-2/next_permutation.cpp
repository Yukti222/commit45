#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int ind = -1;
    // Step 1: Peeche se pehla dip (breakpoint) dhundho
    for (int i = n - 2; i >= 0; i--) {
        if (nums[i] < nums[i + 1]) {
            ind = i;
            break;
        }
    }

    // Step 2: Agar koi dip nahi mila, toh poora array reverse karo
    if (ind == -1) {
        reverse(nums.begin(), nums.end());
    } else {
        // Step 3: Right side se nums[ind] se just bada element dhundh kar swap karo
        for (int i = n - 1; i > ind; i--) {
            if (nums[i] > nums[ind]) {
                swap(nums[i], nums[ind]);
                break;
            }
        }
        // Step 4: ind + 1 se end tak reverse karo
        reverse(nums.begin() + ind + 1, nums.end());
    }

    cout << "Next permutation: ";
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << "\n";

    return 0;
}