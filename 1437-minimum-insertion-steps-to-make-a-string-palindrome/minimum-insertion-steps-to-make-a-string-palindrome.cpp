class Solution {
public:
    int solve(string &s ,int st,int end,vector<vector<int>>&dp){
        if(st>=end)return 0;
        if(dp[st][end]!=-1)return dp[st][end];
        if (s[st]==s[end]) return dp[st][end] = solve(s,st+1,end-1,dp);
        return dp[st][end] = min(solve(s,st+1,end,dp),solve(s,st,end-1,dp))+1;
    }
    int minInsertions(string s) {
        int n = s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(s,0,n-1,dp);
    }
};