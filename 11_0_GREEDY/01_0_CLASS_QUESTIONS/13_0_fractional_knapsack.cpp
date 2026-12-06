#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
      double fractionalKnapsack(vector<long long> &val, vector<long long> &wt, long long capacity){
        int n = val.size();
        vector<pair<double, double>> items;
        for(int i = 0; i < n; i++){
            items.push_back({(double)val[i], (double)wt[i]});
        }
        sort(items.begin(), items.end(), [](pair<double, double>&a, pair<double, double>&b){
            return a.first / a.second > b.first / b.second;
        });
        double ans = 0;
        for(int i = 0; i < n; i++){
            double allowed = min((double)capacity, items[i].second);
            double fraction = allowed / items[i].second;

            capacity -= allowed;
            ans += items[i].first * fraction;   
        }
        return ans;
      }
};
int main(){
    vector<long long> val = {60, 100, 120};
    vector<long long> wt = {10, 20, 30};
    long long capacity = 50;
    Solution obj;
    cout << fixed << setprecision(2);
    cout << obj.fractionalKnapsack(val, wt, capacity) << "\n";

    return 0;
}