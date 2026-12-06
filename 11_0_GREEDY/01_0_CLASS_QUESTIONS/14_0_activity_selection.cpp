
#include <bits/stdc++.h>
using namespace std;

// Sort by finish time (ascending)
bool compare(pair<int, int> &a, pair<int, int> &b) {
  return a.second < b.second;
}

void solve() {
  int n = 6;

  vector<pair<int, int>> act = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};

  sort(act.begin(), act.end(), compare);

  int ans = 0;
  int lastEnd = -1e9;

  for (int i = 0; i < n; i++) {
    if (act[i].first > lastEnd) {
      ans++;
      lastEnd = act[i].second;
    }
  }

  cout << ans << '\n';
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  solve();

  return 0;
}
