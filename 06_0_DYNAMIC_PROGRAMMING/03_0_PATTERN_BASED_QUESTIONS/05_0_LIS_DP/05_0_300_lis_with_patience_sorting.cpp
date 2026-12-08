
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};

    int n = nums.size();

    vector<int> sorted;

    for(int i = 0; i < n; i++)
    {
        // Find first element >= nums[i]
        auto it = lower_bound(begin(sorted), end(sorted), nums[i]);

        // If no such element exists, add nums[i]
        if(it == end(sorted))
        {
            sorted.push_back(nums[i]);
        }
        else
        {
            // Replace the existing element
            *it = nums[i];
        }
    }

    // Length of Longest Increasing Subsequence
    cout << "Length of LIS: " << sorted.size() << "\n";
}

int main()
{
    solve();
    return 0;
}
