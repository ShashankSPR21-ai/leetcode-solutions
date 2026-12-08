#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<char> t1 = {'h', 'e', 'l', 'l', 'o'};
    sol.reverseString(t1);
    cout << "Test 1: ";
    for (char c : t1) cout << c;
    cout << endl;

    // Test 2: Edge case (single character)
    vector<char> t2 = {'A'};
    sol.reverseString(t2);
    cout << "Test 2: " << t2[0] << endl;
    return 0;
}
