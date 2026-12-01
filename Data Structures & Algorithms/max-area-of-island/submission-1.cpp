class Solution {
public:
int func(int i,int j,vector<vector<int>>& grid){
    int m=grid.size();
        int n=grid[0].size();

        if(i<0||j<0||i>=m||j>=n||grid[i][j]==0) return 0;

        grid[i][j]=0;
        return 1+func(i+1,j,grid)+func(i-1,j,grid)+func(i,j+1,grid)+func(i,j-1,grid);

}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int maxi=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    maxi = max(maxi,func(i,j,grid));
                }
            }
        }
        return maxi;
    }
};
