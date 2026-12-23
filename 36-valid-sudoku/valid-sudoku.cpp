class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // 9 sets for column sets, the rest for square sets.
        bool sets[18][9] = {};
        for (int i = 0; i < 9; ++i) {
            bool rowSet[9] = {};
            for (int j = 0; j < 9; ++j) {
                char c = board[i][j] - '1';
                if (c == '.' - '1') continue;
                if (rowSet[c] || sets[j][c] || sets[9 + i / 3 + 3 * (j / 3)][c]) return false;
                rowSet[c] = sets[j][c] = sets[9 + i / 3 + 3 * (j / 3)][c] = true;
            }
        }
        return true;
    }
};