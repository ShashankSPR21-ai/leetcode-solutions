#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;
        for (int price : prices) {
            if (price < minPrice) minPrice = price;
            else if (price - minPrice > maxProfit) maxProfit = price - minPrice;
        }
        return maxProfit;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<int> t1 = {7, 1, 5, 3, 6, 4};
    cout << "Test 1: " << sol.maxProfit(t1) << endl;

    // Test 2: Edge case (decreasing prices)
    vector<int> t2 = {7, 6, 4, 3, 1};
    cout << "Test 2: " << sol.maxProfit(t2) << endl;
    return 0;
}
