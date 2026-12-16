class Solution {
public:
    void bfs(vector<vector<int>>& land,int i ,int j,int &x,int &y){
        int n=land.size();
        int m=land[0].size();
        if(i<0 || j<0 || i>=n || j>=m || land[i][j]==0) return;

        
        land[i][j]=0;
        x=max(x,i);
        y=max(y,j);
        
        

        bfs(land,i-1,j,x,y);
        bfs(land,i+1,j,x,y);
        bfs(land,i,j-1,x,y);
        bfs(land,i,j+1,x,y);

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int n=land.size();
        int m=land[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int x=i,y=j;
                    bfs(land,i,j,x,y);
                    ans.push_back({i,j,x,y});
                }
            }
        }
        return ans; 
    }
};