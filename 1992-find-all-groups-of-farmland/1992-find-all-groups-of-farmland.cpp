class Solution {
public:
    vector<vector<int>>direction = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    void bfs(vector<vector<int>>& land, int i, int j, int& r2, int& c2){
        int n = land.size();
        int m = land[0].size();

        queue<pair<int, int>>q;
        q.push({i, j});
        land[i][j] = 0;

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            r2 = max(r2, it.first);
            c2 = max(c2, it.second);

            for(auto dir : direction){
                int i_ = it.first + dir[0];
                int j_ = it.second + dir[1];

                if(i_ >= 0 && i_ < n && j_ >= 0 && j_ < m&& land[i_][j_] == 1){
                    land[i_][j_] = 0;
                    q.push({i_, j_});
                }
            }
        }

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> result;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(land[i][j] == 1){
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;

                    bfs(land, r1, c1, r2, c2);
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }
        return result;
    }
};