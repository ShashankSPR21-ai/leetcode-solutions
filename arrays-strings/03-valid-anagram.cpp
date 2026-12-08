#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        vector<int> count(26, 0);
        for (int i = 0; i < s.length(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for (int c : count) {
            if (c != 0) return false;
        }
        return true;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    cout << "Test 1: " << sol.isAnagram("anagram", "nagaram") << endl;
    // Test 2: Edge case (different lengths)
    cout << "Test 2: " << sol.isAnagram("a", "ab") << endl;
    return 0;
}
