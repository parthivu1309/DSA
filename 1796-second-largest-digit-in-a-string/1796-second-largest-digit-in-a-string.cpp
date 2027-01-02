class Solution {
public:
    int secondHighest(string s) {
        set<int> st;

        for (auto it : s) {
            if (it >= '0' && it <= '9') {
                st.insert(it - '0');
            }
        }

        if (st.size() <= 1) return -1;

        auto it = st.rbegin();
        it++;

        return *it;
    }
};