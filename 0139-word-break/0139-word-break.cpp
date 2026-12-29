class Solution {
public:

    unordered_set<string> st;
    vector<int> dp;

    bool solve(string &s, int idx) {

        if(idx == s.size()) {
            return true;
        }

        if(dp[idx] != -1) {
            return dp[idx];
        }

        string temp = "";

        for(int i = idx; i < s.size(); i++) {

            temp += s[i];

            if(st.count(temp)) {

                if(solve(s, i + 1)) {
                    return dp[idx] = true;
                }
            }
        }

        return dp[idx] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {

        for(auto &word : wordDict) {
            st.insert(word);
        }

        dp.assign(s.size(), -1);

        return solve(s, 0);
    }
};