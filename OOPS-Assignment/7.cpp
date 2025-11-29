#include <iostream>
#include <stack>
#include <string>
bool isValidParentheses(const std::string& s) {
    std::stack<char> st;   
    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;
            char top = st.top();
            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
            st.pop();
}}
    return st.empty();
}
int main() {
    std::string test = "{[()]}";
    if (isValidParentheses(test)) {
        std::cout << test << " is valid.\n";
    } else {
        std::cout << test << " is invalid.\n";
    }
    return 0;
}