#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSubarraySum(vector<int> &a) {
    int res = a[0];
    int maxEnd = a[0];

    for (int i = 1; i < a.size(); i++) {
        maxEnd = max(a[i], maxEnd + a[i]);
        res = max(res, maxEnd);
    }
    return res;
};

int main() {

    int n;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size";
        return 1;
    }

    vector<int> nums(n);

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Maximum subarray sum: " << maxSubarraySum(nums) << endl;

    return 0;
}