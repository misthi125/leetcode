
class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int c = grid[0].size(), r = grid.size(), op = 0;

        for(int i = 0; i < c; i++) {
            for(int j = 1; j < r; j++) {
                if(grid[j][i] > grid[j-1][i]) continue;

                op += grid[j-1][i] - grid[j][i] + 1;
                grid[j][i] = grid[j-1][i] + 1;
            }
        }
        return op;
    }
};
