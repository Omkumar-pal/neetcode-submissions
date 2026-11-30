class Solution {
   public:
    bool dfs(vector<vector<char>>& board, int i, int j, int idx, string& word) {
        if(idx == word.size()){
            return true;
        }
        if (i >= board.size() || i < 0 || j < 0 || j >= board[0].size() || board[i][j] == '#' ||(board[i][j] != word[idx])) {
            return false;
        }
        
        char c = board[i][j];
        board[i][j] = '#';
        if (dfs(board, i + 1, j,idx+1, word) ||
            dfs( board, i - 1, j, idx+1, word) ||
            dfs( board, i, j + 1, idx+1, word) ||
            dfs( board, i, j - 1, idx+1, word)) {
            return true;
        }
        board[i][j] = c;
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (dfs(board, i, j, 0, word)) {
                    return true;
                }
            }
        }
        return false;
    }
};
