//cpp
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.length();
        for (int i = 0; i < n; i++) {
            if (!st.empty()) {
                char ch = st.top();
                if (ch == s[i] + 1 || ch + 1 == s[i] ||
                    ch == 'a' && s[i] == 'z' || ch == 'z' && s[i] == 'a') {
                    st.pop();
                } else
                    st.push(s[i]);
            } else
                st.push(s[i]);
        }
        string result = "";
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
