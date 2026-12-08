#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];
            if (seen.count(diff)) return {seen[diff], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<int> t1 = {2, 7, 11, 15};
    auto r1 = sol.twoSum(t1, 9);
    cout << "Test 1: [" << r1[0] << ", " << r1[1] << "]" << endl;

    // Test 2: Edge case (duplicate numbers)
    vector<int> t2 = {3, 3};
    auto r2 = sol.twoSum(t2, 6);
    cout << "Test 2: [" << r2[0] << ", " << r2[1] << "]" << endl;
    return 0;
}
