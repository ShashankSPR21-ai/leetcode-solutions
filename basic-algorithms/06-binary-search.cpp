#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) return mid;
            else if (nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<int> t1 = {-1, 0, 3, 5, 9, 12};
    cout << "Test 1: " << sol.search(t1, 9) << endl;

    // Test 2: Edge case (single element, target missing)
    vector<int> t2 = {5};
    cout << "Test 2: " << sol.search(t2, -5) << endl;
    return 0;
}
