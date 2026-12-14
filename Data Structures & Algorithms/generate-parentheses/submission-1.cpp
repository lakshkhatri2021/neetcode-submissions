class Solution {
    vector<string> res;

   public:
    void dfs(int open, int close, string curr, int n) {
        if (open == n && close == n) {
            res.push_back(curr);
            return;
        }

        if (open < n) {
            dfs(open + 1, close, curr + '(', n);
        }

        if (close < open) {
            dfs(open, close + 1, curr + ')', n);
        }
    }
    vector<string> generateParenthesis(int n) {
        dfs(0, 0, "", n);
        return res;
    }
};
