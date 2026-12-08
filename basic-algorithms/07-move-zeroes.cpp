#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int insertPos = 0;
        for (int num : nums) {
            if (num != 0) nums[insertPos++] = num;
        }
        while (insertPos < nums.size()) {
            nums[insertPos++] = 0;
        }
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<int> t1 = {0, 1, 0, 3, 12};
    sol.moveZeroes(t1);
    cout << "Test 1: ";
    for (int x : t1) cout << x << " ";
    cout << endl;

    // Test 2: Edge case (single zero)
    vector<int> t2 = {0};
    sol.moveZeroes(t2);
    cout << "Test 2: " << t2[0] << endl;
    return 0;
}
