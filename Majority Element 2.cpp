
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {

    int n = nums.size();

    int ele1 = -1, ele2 = -1;
    int cnt1 = 0, cnt2 = 0;


    for (int i = 0; i < n; i++) {

        int ele = nums[i];

        if (ele == ele1) {
            cnt1++;
        }
        else if (ele == ele2) {
            cnt2++;
        }
        else if (cnt1 == 0) {
            ele1 = ele;
            cnt1 = 1;
        }
        else if (cnt2 == 0) {
            ele2 = ele;
            cnt2 = 1;
        }
        else {
            cnt1--;
            cnt2--;
        }
    }

    // Step 2: Verify candidates
    vector<int> res;

    int count1 = 0, count2 = 0;

    for (int i = 0; i < n; i++) {

        if (nums[i] == ele1)
            count1++;

        else if (nums[i] == ele2)
            count2++;
    }

    if (count1 > n / 3)
        res.push_back(ele1);

    if (count2 > n / 3)
        res.push_back(ele2);

    return res;
}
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

    Solution obj;

    vector<int> result = obj.majorityElementTwo(nums);

    if (result.empty()) {
        cout << "No majority element found." << endl;
    } else {
        cout << "Majority Elements: ";
        for (int i = 0; i < result.size(); i++) {
            if (i > 0)
                cout << " ";
            cout << result[i];
        }
        cout << endl;
    }

    return 0;
}
