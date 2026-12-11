
#include <bits/stdc++.h>
using namespace std;

int t[501][501];

int solve(string &x, string &y, int i, int j) {

  int m = x.length();
  int n = y.length();

  // Base cases
  if (i == m)
    return n - j;
  if (j == n)
    return m - i;

  // Memoization check
  if (t[i][j] != -1) {
    return t[i][j];
  }

  // Characters match
  if (x[i] == y[j]) {
    return t[i][j] = solve(x, y, i + 1, j + 1);
  }

  // Insert operation
  int insert = 1 + solve(x, y, i, j + 1);

  // Delete operation
  int del = 1 + solve(x, y, i + 1, j);

  // Replace operation
  int replace = 1 + solve(x, y, i + 1, j + 1);

  return t[i][j] = min({insert, del, replace});
}

int main() {

  string x = "horse";
  string y = "ros";

  memset(t, -1, sizeof(t));

  cout << solve(x, y, 0, 0) << "\n";

  return 0;
}
