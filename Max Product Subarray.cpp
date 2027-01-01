#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int maxProduct(vector<int> &arr) {

  	int n = arr.size();
    int maxProd = INT_MIN;
    int ltor = 1;
    int rtol = 1;
  
    for (int i = 0; i < n; i++) {
        if (ltor == 0)
            ltor = 1;
        if (rtol == 0)
            rtol = 1;
        ltor *= arr[i];
        int j = n - i - 1;
        rtol *= arr[j];
        maxProd = max({ltor, rtol, maxProd});
    }
    return maxProd;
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

    cout << "Maximum product: " << maxProduct(nums) << endl;

    return 0;
}