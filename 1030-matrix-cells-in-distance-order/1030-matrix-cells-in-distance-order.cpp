#include <vector>
#include <queue>
#include <array>

using namespace std;

class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        queue<pair<int, int>> q;
        vector<vector<int>> result;
        result.reserve(rows * cols);

        visited[rCenter][cCenter] = true;
        q.push({rCenter, cCenter});

        const array<pair<int, int>, 4> dirs = {{{-1, 0}, {1, 0}, {0, -1}, {0, 1}}};

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            result.push_back({r, c});

            for (const auto& [dr, dc] : dirs) {
                int nr = r + dr;
                int nc = c + dc;
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && !visited[nr][nc]) {
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }

        return result;
    }
};