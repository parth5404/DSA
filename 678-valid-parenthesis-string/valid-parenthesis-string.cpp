class Solution {
public:
    vector<vector<int>> dp;
    bool solve(string s, int idx, int open) {
        if (idx == s.length()) {
            if (open == 0)
                return true;
            return false;
        }
        if (dp[idx][open] != -1) {
            return dp[idx][open];
        }
        bool check1 = false;
        if (s[idx] == '(') {
            check1 = check1 | solve(s, idx + 1, open + 1);
        }
        if (s[idx] == ')') {
            if (open > 0) {
                check1 = check1 | solve(s, idx + 1, open - 1);
            }
        }
        if (s[idx] == '*') {
            if (open > 0) {
                check1 = check1 | solve(s, idx + 1, open - 1);
            }
            check1 = check1 | solve(s, idx + 1, open + 1);
            check1 = check1 | solve(s, idx + 1, open);
        }
        return dp[idx][open] = check1;
    }
    bool checkValidString(string s) {
        dp = vector<vector<int>>(s.length() + 1,
                                 vector<int>(s.length() + 1, -1));
        return solve(s, 0, 0);
    }
};