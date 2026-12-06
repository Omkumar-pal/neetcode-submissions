class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        // Boundary and visited/non-O check
        if (i < 0 || j < 0 || i >= n || j >= m ||
            board[i][j] != 'O') {
            return;
        }

        // Mark boundary-connected O as safe
        board[i][j] = '#';

        // Explore four directions
        dfs(i - 1, j, board);
        dfs(i + 1, j, board);
        dfs(i, j - 1, board);
        dfs(i, j + 1, board);
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        // Step 1: Traverse boundary and mark safe regions
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (i == 0 || i == n - 1 ||
                    j == 0 || j == m - 1) {

                    if (board[i][j] == 'O') {
                        dfs(i, j, board);
                    }
                }
            }
        }

        // Step 2: Convert surrounded O to X
        // Convert safe # back to O
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
                else if (board[i][j] == '#') {
                    board[i][j] = 'O';
                }
            }
        }
    }
};