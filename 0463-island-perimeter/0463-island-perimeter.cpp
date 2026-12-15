class Solution {
public:
    vector<vector<int>>direction = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    void dfs(vector<vector<int>>& grid, int i, int j, int& peri){
        int n = grid.size();
        int m = grid[0].size();

        //base case
        if(i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0){
            peri++;
            return;
        }
        if(grid[i][j] == -1)return;

        grid[i][j] = -1;

        for(auto dir : direction){
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            dfs(grid, i_, j_, peri);
        }

    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int peri = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == 1){
                    dfs(grid, i, j, peri);
                }
                
            }
        }
        return peri;
    }
};