
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  long long maxBalancedSubsequenceSum(vector<int> &nums) {

    int n = nums.size();

    map<int, long long> mp;

    long long ans = INT_MIN;

    for (int i = 0; i < n; i++) {

      // Find the first key greater than nums[i] - i
      auto it = mp.upper_bound(nums[i] - i);

      long long cur_ans = nums[i];

      // If a smaller or equal key exists
      if (it != mp.begin()) {

        it--;

        cur_ans += (*it).second;
      }

      // Update the current key with maximum sum
      mp[nums[i] - i] = max(mp[nums[i] - i], cur_ans);

      // Find the first key greater than nums[i] - i
      it = mp.upper_bound(nums[i] - i);

      // Remove dominated states
      while (it != mp.end() && (*it).second <= cur_ans) {

        mp.erase(it++);
      }

      ans = max(ans, cur_ans);
    }

    return ans;
  }
};

int main() {

  vector<int> nums = {3, 3, 5, 6};

  Solution obj;

  cout << obj.maxBalancedSubsequenceSum(nums) << "\n";

  return 0;
}
