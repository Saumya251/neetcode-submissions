class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int i = 0, j, f = 0;
        for (i = 0; i < 9; i++) {
            vector<int> table(10, 0);
            for (j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    if (table[num] == 1) {
                        return false;
                    }
                    table[num] = 1;
                }
            }
        }

        for (i = 0; i < 9; i++) {
            vector<int> table(10, 0);
            for (j = 0; j < 9; j++) {
                if (board[j][i] != '.') {
                    int num = board[j][i] - '0';
                    if (table[num] == 1) {
                        return false;
                    }
                    table[num] = 1;
                }
            }
        }

        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                vector<int> table(10, 0);
                for (int r = 0; r < 3; r++) {
                    for (int c = 0; c < 3; c++) {
                        if (board[i * 3 + r][j * 3 + c] != '.') {
                            int num = board[i * 3 + r][j * 3 + c] - '0';
                            if (table[num] == 1) {
                                return false;
                            }
                            table[num] = 1;
                        }
                    }
                }
            }
        }
        return true;
    }
};