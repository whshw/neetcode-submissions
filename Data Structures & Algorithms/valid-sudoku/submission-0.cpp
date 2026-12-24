class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> columes[9];
        unordered_set<char> boxes[9];

        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) {
                char c = board[i][j];
                if (c == '.') {
                    continue;
                }

                int box = (i / 3) * 3 + j / 3;

                if (rows[i].contains(c) ||
                    columes[j].contains(c) ||
                    boxes[box].contains(c)) {
                        return false;
                }

                rows[i].insert(c);
                columes[j].insert(c);
                boxes[box].insert(c);
            }
        }

        return true;
    }
};
