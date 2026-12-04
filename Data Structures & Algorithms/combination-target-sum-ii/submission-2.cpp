class Solution {
    vector<int> curr;
    vector<vector<int>> res;

   public:
    void dfs(int i, vector<int>& candidates, int target) {
        if (target == 0) {
            res.push_back(curr);
            return;
        }

        if (target < 0) {
            return;
        }

        if (i == candidates.size()) {
            return;
        }

        curr.push_back(candidates[i]);
        dfs(i + 1, candidates, target - candidates[i]);
        curr.pop_back();
        while (i + 1 < candidates.size() && candidates[i] == candidates[i + 1]) {
            i++;
        }
        dfs(i + 1, candidates, target);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(0, candidates, target);
        return res;
    }
};
