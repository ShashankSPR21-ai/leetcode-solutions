#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string prefix = strs[0];
        for (int i = 1; i < strs.size(); i++) {
            while (strs[i].find(prefix) != 0) {
                prefix = prefix.substr(0, prefix.length() - 1);
                if (prefix.empty()) return "";
            }
        }
        return prefix;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<string> t1 = {"flower", "flow", "flight"};
    cout << "Test 1: " << sol.longestCommonPrefix(t1) << endl;

    // Test 2: Edge case (no common prefix)
    vector<string> t2 = {"dog", "racecar", "car"};
    cout << "Test 2: '" << sol.longestCommonPrefix(t2) << "'" << endl;
    return 0;
}
