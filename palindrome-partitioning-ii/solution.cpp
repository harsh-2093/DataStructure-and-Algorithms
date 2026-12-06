class Solution {
public:
    int minCut(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));

        for(int l=1;l<=n;l++)
        {
            for(int i=0;i+l-1<n;i++)
            {
                int j=i+l-1;
                if(s[i]==s[j])
                {
                    if(i==j || i+1==j)
                    {
                        dp[i][j]=1;
                    }
                    else
                    {
                        dp[i][j]=dp[i+1][j-1];
                    }
                }
                else
                {
                    dp[i][j]=0;
                }
            }
        }

        vector<int>t(n,INT_MAX); // this store min cut in dtr [0..i]

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(dp[j][i]==1)
                {
                    if(j==0)t[i]=0;
                    else
                    t[i]=min(t[i],1+t[j-1]);
                }
            }
        }
        return t[n-1];

    }
};