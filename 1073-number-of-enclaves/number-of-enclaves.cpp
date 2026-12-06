class Solution {
public:
void dfs(vector<vector<int>>& grid , int r , int c ){
      int n = grid.size();
        int m = grid[0].size();
         if (r < 0 || r >= n || c < 0 || c >= m ||
            grid[r][c] == 0) {
            return;
        }
        grid[r][c]=0;
        dfs(grid , r-1 , c);
        dfs(grid , r+1 , c);
        dfs(grid , r , c-1);
        dfs(grid , r , c+1);
        
}
int count =0;
void dfs1(vector<vector<int>>& grid , int r , int c ){
     int n = grid.size();
        int m = grid[0].size();
         if (r < 0 || r >= n || c < 0 || c >= m ||
            grid[r][c] == 0) {
            return;
        }
    grid[r][c]=0;

    count++;
        dfs1(grid , r-1 , c);
        dfs1(grid , r+1 , c);
        dfs1(grid , r , c-1);
        dfs1(grid , r , c+1);
}
    int numEnclaves(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(i==0 || j==grid[0].size()-1 || i==grid.size()-1|| j==0){
                    dfs(grid , i , j );
                }
            }
        }
          for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                    dfs1(grid , i , j);
                
            }
        }
        return count;
    }
};