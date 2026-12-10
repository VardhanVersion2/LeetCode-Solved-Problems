class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int rookRow = -1, rookCol = -1;

        for (int i = 0; i < 8; ++i) {
            for (int j = 0; j < 8; ++j) {
                if (board[i][j] == 'R') {
                    rookRow = i;
                    rookCol = j;
                    break;
                }
            }
            if (rookRow != -1) break;
        }

        const int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        int captures = 0;

        for (const auto& d : dirs) {
            int r = rookRow + d[0];
            int c = rookCol + d[1];

            while (r >= 0 && r < 8 && c >= 0 && c < 8) {
                if (board[r][c] == 'B') {
                    break;
                }
                if (board[r][c] == 'p') {
                    ++captures;
                    break;
                }
                r += d[0];
                c += d[1];
            }
        }

        return captures;
    }
};