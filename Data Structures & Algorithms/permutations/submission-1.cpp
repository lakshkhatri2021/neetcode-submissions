class Solution {
    vector<int> curr;
    vector<vector<int>> res;
    vector<bool> used;

   public:
    void dfs(vector<int>& nums) {
        if (curr.size() == nums.size()) {
            res.push_back(curr);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) {
                continue;
            }

            curr.push_back(nums[i]);
            used[i] = true;
            dfs(nums);
            curr.pop_back();
            used[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        used = vector<bool>(nums.size(), false);
        dfs(nums);
        return res;
    }
};
