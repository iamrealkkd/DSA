
#include <bits/stdc++.h>
using namespace std;

void solve() {
  // Hardcoded input
  int n = 9;
  vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

  // sum = best sum of subarray ending at current index
  // maxSum = maximum sum found so far
  long long sum = 0, maxSum = 0;

  for (int i = 0; i < n; i++) {
    sum += arr[i];

    maxSum = max(maxSum, sum);

    // Discard negative running sum
    if (sum < 0)
      sum = 0;
  }

  cout << maxSum << '\n';
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  solve();

  return 0;
}
