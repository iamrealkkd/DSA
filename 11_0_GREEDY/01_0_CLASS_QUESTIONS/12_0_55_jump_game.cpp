#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool canJump(vector<int> &nums) {
    int maR = nums[0];

    for (int i = 0; i < nums.size(); i++) {
      if (i > maR)
        return false;

      maR = max(maR, i + nums[i]);
    }

    return true;
  }
};

int main() {
  vector<int> nums = {3, 2, 1, 1, 4};

  Solution obj;

  cout << boolalpha << obj.canJump(nums) << "\n";

  return 0;
}