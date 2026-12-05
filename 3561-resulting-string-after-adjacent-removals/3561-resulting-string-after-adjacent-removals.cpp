class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        
        stack<char>st;
        st.push(s[0]);

        for(int i = 1; i < n; i++){
            char ch = s[i];
            if(!st.empty() && ((st.top() == ch + 1 || st.top() == ch - 1)
            || (st.top() == 'a' && ch == 'z') || (st.top() == 'z' && ch == 'a'))){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};