class Solution {
public:
    int Func(vector<vector<int>>&grid,int n,int m)
    {
        int fresh=0;
        queue<pair<int,int>>Q;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==2)
                {
                    Q.push({i,j});
                }
                else if(grid[i][j]==1)
                {
                    fresh++;
                }
            }
        }
        int time=0;
        if(fresh==0) return 0;
        int Time=0;
        int dx[]={0,0,1,-1};
        int dy[]={1,-1,0,0};
        while(!Q.empty())
        {
            bool rotten=false;
            int size=Q.size();
            for(int i=0;i<size;i++)
            {
                int x=Q.front().first;
                int y=Q.front().second;
                Q.pop();
                for(int i=0;i<4;i++)
                {
                    int newx=x+dx[i];
                    int newy=y+dy[i];
                    if(newx>=0 && newx<n && newy>=0 && newy<m)
                    {
                        if(grid[newx][newy]==1)
                        {
                            rotten=true;
                            Q.push({newx,newy});
                            grid[newx][newy]=2;
                            fresh--;
                        }
                    }
                }
            }
            if(rotten) time++;
        }
        if(fresh==0) return time;
        else return -1;
    }
    int orangesRotting(vector<vector<int>>& grid) 
    {
        int n=grid.size();
        int m=grid[0].size();
        return Func(grid,n,m);
        
    }
};
