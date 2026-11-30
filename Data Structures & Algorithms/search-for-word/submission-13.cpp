class Solution {
   public:
    bool dfs(vector<vector<int>>& visited, vector<vector<char>>& board, int i, int j, string s, string& word) {
        if (i >= board.size() || i < 0 || j < 0 || j >= board[0].size() || (s.size() >word.size()) || visited[i][j] == 1) {
            return false;
        }
        if (word == s+ board[i][j]) {
            return true;
        }

        visited[i][j] = 1;
        if (dfs(visited,board, i + 1, j, s + board[i][j], word) ||
            dfs(visited, board, i - 1, j, s + board[i][j], word) ||
            dfs(visited, board, i, j + 1, s + board[i][j], word) ||
            dfs(visited, board, i, j - 1, s + board[i][j], word)) {
            return true;
        }
        visited[i][j] = -1;
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>> visited(board.size(), vector<int>(board[0].size(), -1));
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (dfs(visited, board, i, j, "", word)) {
                    return true;
                }
            }
        }
        return false;
    }
};
