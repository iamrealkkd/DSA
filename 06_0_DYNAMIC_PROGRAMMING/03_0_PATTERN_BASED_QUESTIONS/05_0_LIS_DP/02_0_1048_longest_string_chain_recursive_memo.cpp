#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int n;
  vector<vector<int>> t; // FIX 1: array ki jagah vector (heap pe banta hai)

  bool isPred(const string &prev, const string &curr) {
    int m = prev.length();
    int n = curr.length();

    if (m >= n || n - m != 1)
      return false;

    int i = 0, j = 0;

    while (i < m && j < n) {
      if (prev[i] == curr[j])
        i++;
      j++;
    }

    return i == m;
  }

  static bool compare(const string &word1, const string &word2) {
    return word1.length() < word2.length();
  }

  int lis(vector<string> &words, int prevIndex, int currIndex) {
    if (currIndex == n)
      return 0;

    if (prevIndex != -1 && t[prevIndex][currIndex] != -1)
      return t[prevIndex][currIndex];

    int taken = 0, notTaken = 0;

    if (prevIndex == -1 || isPred(words[prevIndex], words[currIndex])) {
      taken = 1 + lis(words, currIndex, currIndex + 1);
    }

    notTaken = lis(words, prevIndex, currIndex + 1);

    if (prevIndex != -1) {
      t[prevIndex][currIndex] = max(taken, notTaken);
    }

    return max(taken, notTaken);
  }

  int longestStrChain(vector<string> &words) {
    n = words.size();

    t.assign(n, vector<int>(n, -1)); // FIX 2: memset ki jagah

    sort(begin(words), end(words), compare);

    return lis(words, -1, 0);
  }
};

int main() {
  vector<string> words = {"a", "b", "ba", "bca", "bda", "bdca"};

  Solution obj;

  cout << obj.longestStrChain(words) << endl;

  return 0;
}