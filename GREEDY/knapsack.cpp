#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Comparator function to sort items based on value-to-weight ratio
bool cmp(const pair<int, int>& p1, const pair<int, int>& p2) {
    double r1 = static_cast<double>(p1.first) / p1.second;
    double r2 = static_cast<double>(p2.first) / p2.second;
    return r1 > r2;
}

// Function to calculate the maximum value of the fractional knapsack
double fractionalknapsack(const vector<int>& profit, const vector<int>& weights, int n, int w) {
    vector<pair<int, int>> arr;
    for (int i = 0; i < n; ++i) {
        arr.emplace_back(profit[i], weights[i]);
    }
    
    // Sort items by value-to-weight ratio in descending order
    sort(arr.begin(), arr.end(), cmp);
    
    double result = 0.0;
    for (const auto& item : arr) {
        if (item.second <= w) {
            result += item.first;
            w -= item.second;
        } else {
            result += item.first * (static_cast<double>(w) / item.second);
            break;
        }
    }
    
    return result;
}

int main() {
    vector<int> profit = {60, 100, 120};
    vector<int> weight = {10, 20, 30};
    int w = 50;
    
    cout << fractionalknapsack(profit, weight, profit.size(), w) << endl;
    
    return 0;
}
