class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string res = "";
        for (int i = 0; i < s.size(); i++) {
            if (st.empty()) {
                st.push(s[i]);
            } else {
                char ch = st.top();
                st.pop();
                int diff = abs(s[i] - ch);
                if (diff != 1 && diff != 25) {
                    st.push(ch);
                    st.push(s[i]);
                }
            }
        }
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};