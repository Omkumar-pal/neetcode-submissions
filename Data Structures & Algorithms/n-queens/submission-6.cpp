class Solution {
public:
    void solve(int col, vector<vector<string>>&res, vector<string> placements, unordered_set<int> column, unordered_set<int> posd, unordered_set<int> negd, int &n){
        if (column.size() == n){
            res.push_back(placements);
            return;
        }

        for(int row = 0; row < n; row++){
            int positiveDiag = row + col;
            int negativeDiag = row - col;
            if (column.count(row) || posd.count(positiveDiag) || negd.count(negativeDiag)){
                continue;
            }
            placements[row][col] = 'Q';
            column.insert(row);
            posd.insert(positiveDiag);
            negd.insert(negativeDiag);
            solve(col + 1, res, placements, column, posd, negd, n);
            placements[row][col] = '.';
            column.erase(row);
            posd.erase(positiveDiag);
            negd.erase(negativeDiag);
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
     vector<vector<string>> res;
     vector<string> placements(n, string(n, '.'));
     unordered_set<int> column;
     unordered_set<int> posd;
     unordered_set<int> negd;

     solve(0, res, placements, column, posd, negd, n);
     return res;
    }
};
