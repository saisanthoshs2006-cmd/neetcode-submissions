class Solution {
public:
void func(int i,int j,vector<vector<char>>& grid){
    int m=grid.size();
        int n=grid[0].size();

    // condition
    if(i<0||j<0||i>=m||j>=n||grid[i][j]=='0') return;

    grid[i][j]='0';
    func(i+1,j,grid);
    func(i-1,j,grid);
    func(i,j+1,grid);
    func(i,j-1,grid);
}
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int cnt = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                func(i,j,grid);
                    cnt++;
                }
                
            }
        }
        return cnt;
    }
};
