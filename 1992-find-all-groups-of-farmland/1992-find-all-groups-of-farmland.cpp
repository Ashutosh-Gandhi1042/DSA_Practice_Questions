class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>dir={{0,-1},{-1,0},{0,1},{1,0}};
        vector<vector<int>>res;
        queue<pair<int,int>>q1;
        int n=land.size();
        int m=land[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(land[i][j]==1)
                {
                    q1.push({i,j});
                    land[i][j]=-1;
                    pair<int,int>l={INT_MAX,INT_MAX};
                    pair<int,int>r={INT_MIN,INT_MIN};
                    while(!q1.empty())
                    {
                        pair<int,int>p1=q1.front();
                        q1.pop();
                        if(p1.first<l.first)
                        {
                            l.first=p1.first;
                        }
                        if(p1.second<l.second)
                        {
                            l.second=p1.second;
                        }
                        if(p1.first>r.first)
                        {
                            r.first=p1.first;
                        }if(p1.second>r.second)
                        {
                            r.second=p1.second;
                        }
                        for(int k=0;k<dir.size();k++)
                        {
                            int f=p1.first+dir[k][0];
                            int s=p1.second+dir[k][1];
                            if(f>=0 && f<n && s>=0 && s<m && land[f][s]==1)
                            {
                                q1.push({f,s});
                                land[f][s]=-1;
                            }
                        }
                    }
                    res.push_back({l.first,l.second,r.first,r.second});
                }
            }
        }
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna