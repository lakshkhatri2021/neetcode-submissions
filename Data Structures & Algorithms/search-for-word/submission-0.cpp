class Solution {
    vector<vector<bool>> visited;

   public:
    bool dfs(int r, int c, int i, vector<vector<char>>& board, string& word) {
        if (i == word.length()) {
            return true;
        }
        if (r < 0 || c < 0 || r >= board.size() || c >= board[0].size() || visited[r][c] ||
            board[r][c] != word[i]) {
            return false;
        }
        visited[r][c] = true;
        bool found = dfs(r + 1, c, i + 1, board, word) || dfs(r, c + 1, i + 1, board, word) ||
                     dfs(r - 1, c, i + 1, board, word) || dfs(r, c - 1, i + 1, board, word);

        visited[r][c] = false;

        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        visited = vector<vector<bool>>(board.size(), vector<bool>(board[0].size(), false));
        for (int r = 0; r < board.size(); r++) {
            for (int c = 0; c < board[0].size(); c++) {
                if (dfs(r, c, 0, board, word)) {
                    return true;
                }
            }
        }
        return false;
    }
};
