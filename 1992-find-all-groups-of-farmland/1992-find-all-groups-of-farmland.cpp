class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    vector<vector<int>> ans;
    int n=land.size();
    int m=land[0].size();
    vector<vector<int>> vis(n,vector<int>(m,0));
    for(int i=0;i<n;i++)
    {
    
    for(int j=0;j<m;j++){
    queue<vector<int>> q;
    vector<int>l(2,INT_MAX);
    vector<int>r(2,-1);
    if(land[i][j] && !vis[i][j])q.push({i,j});
    else continue;
    vis[i][j]=1;
    while(!q.empty())
    {
        auto v= q.front();q.pop();
        //compare with l and r
        if(v[0]<=l[0])
        {
            l[0]=v[0];
            l[1]=min(v[1],l[1]);
        }
        
            r[0]=max(v[0],r[0]);
            r[1]=max(r[1],v[1]);
        //now push adjacent
        int dx[4]={1,0,-1,0};
        int dy[4]={0,1,0,-1};
        for(int k=0;k<4;k++)
        {
        int nx = v[0]+dx[k];
        int ny = v[1]+dy[k];
        if(ny>=0 && ny<m && nx>=0 && nx<n && land[nx][ny] && !vis[nx][ny])
        {
            q.push({nx,ny});
            vis[nx][ny]=1;
        }
        }
    }
    ans.push_back({l[0],l[1],r[0],r[1]});
    }
    }  
    return ans;
    }
};