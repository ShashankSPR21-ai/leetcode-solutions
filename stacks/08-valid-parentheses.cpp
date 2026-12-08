#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                st.push(ch);
            } else {
                if (st.empty()) return false;
                if (ch == ')' && st.top() != '(') return false;
                if (ch == ']' && st.top() != '[') return false;
                if (ch == '}' && st.top() != '{') return false;
                st.pop();
            }
        }
        return st.empty();
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    cout << "Test 1: " << sol.isValid("()[]{}") << endl;
    // Test 2: Edge case (unclosed single bracket)
    cout << "Test 2: " << sol.isValid("(") << endl;
    return 0;
}
