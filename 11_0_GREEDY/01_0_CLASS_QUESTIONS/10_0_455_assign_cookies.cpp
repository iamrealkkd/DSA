#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int findContentChildren(vector<int> &g, vector<int> &s) {
    sort(g.rbegin(), g.rend());
    sort(s.rbegin(), s.rend());

    int i = 0, j = 0;
    int ans = 0;

    while (i < g.size() && j < s.size()) {
      if (s[j] >= g[i]) {
        ans++;
        i++;
        j++;
      } else {
        i++;
      }
    }

    return ans;
  }
};

int main() {
  vector<int> g = {1, 2, 3};
  vector<int> s = {1, 1};

  Solution obj;

  cout << obj.findContentChildren(g, s) << "\n";

  return 0;
}