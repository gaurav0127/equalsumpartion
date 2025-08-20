#include <iostream>
#include <vector>
#include <numeric> 5
using namespace std;

bool canPartition(vector<int>& nums) {
    int n = nums.size();
    int sum = accumulate(nums.begin(), nums.end(), 0);

    // If total sum is odd, partition is not possible
    if (sum % 2 != 0) return false;

    int target = sum / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;  // Base case: sum 0 is always achievable

    for (int num : nums) {
        for (int j = target; j >= num; j--) {
            if (dp[j - num]) dp[j] = true;
        }
    }

    return dp[target];
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> nums[i];

    if (canPartition(nums))
        cout << "YES, can be partitioned into two subsets with equal sum\n";
    else
        cout << "NO, cannot be partitioned\n";

    return 0;
}
