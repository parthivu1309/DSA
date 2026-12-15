class Solution {
public:
    vector<vector<int>>direction = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    int bfs(vector<vector<int>>& grid, int i, int j){
        int n = grid.size();
        int m = grid[0].size();
        int peri = 0;

        queue<pair<int, int>>q;
        q.push({i, j});
        grid[i][j] = -1;

        //itrative algorithm
        while(!q.empty()){
            auto it = q.front();
            q.pop();

            for(auto dir : direction){
                int i_ = it.first + dir[0];
                int j_ = it.second + dir[1];

                if(i_ < 0 || i_ >= n || j_ < 0 || j_ >= m || grid[i_][j_] == 0){
                    peri++;
                }
                else if(grid[i_][j_] == -1)continue;
                else{
                    grid[i_][j_] = -1;//mark as visited
                    q.push({i_, j_});
                }
            }
        }
        return peri;

    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int peri = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == 1){
                    peri = bfs(grid, i, j);
                }
                
            }
        }
        return peri;
    }
};