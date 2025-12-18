// LeetCode #20 - Valid Parentheses
// Solution using a stack to check for matching brackets.

#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            // If it's an opening bracket, push to stack
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else {
                // If it's a closing bracket, stack must not be empty
                if (st.empty()) return false;

                char top = st.top();
                st.pop();

                // Check for matching pair
                if ((c == ')' && top != '(') ||
                    (c == '}' && top != '{') ||
                    (c == ']' && top != '[')) {
                    return false;
                }
            }
        }

        // String is valid only if no unmatched opening brackets remain
        return st.empty();
    }
};


