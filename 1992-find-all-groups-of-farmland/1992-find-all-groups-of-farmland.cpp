class Solution {
public:

   int drow[4] = {1, 0, -1, 0};
   int dcol[4] = {0, -1, 0, 1};

   void dfs(int row, int col, vector<vector<int>>&vis, vector<vector<int>>&land, vector<int>&temp){
    vis[row][col] = 1;
    if(temp.size()){
        if(temp[0] > row || temp[1] > col){
            temp[0] = row;
            temp[1] = col;
        }
        else if(temp[2] < row || temp[3] < col){
            temp[2] = row;
            temp[3] = col;
        }
    }
    else temp = {row, col, row, col};
    int n = land.size();
    int m = land[0].size();
    for(int i = 0; i < 4; i++){
        int nrow = drow[i] + row;
        int ncol = dcol[i] + col;
        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && vis[nrow][ncol] == 0 && land[nrow][ncol] == 1){
            dfs(nrow, ncol, vis, land, temp);
        }
    }

   }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>vis(n, vector<int>(m, 0));
        vector<vector<int>>ans;
         for(int i = 0; i < n; i++){
         for(int j = 0; j < m; j++){
            if(vis[i][j] == 0 && land[i][j] == 1){
                vector<int>temp;
                dfs(i, j, vis, land, temp);
                ans.push_back(temp);
            }
         }
         }
         return ans;
    }
};