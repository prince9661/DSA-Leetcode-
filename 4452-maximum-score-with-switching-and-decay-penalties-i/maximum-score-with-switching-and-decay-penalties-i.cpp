class Solution {
public:
    
    long long solve(int pre,int i,int k, vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay,vector<vector<vector<long long >>>&dp){
        if(i>= events.size())return 0;
        if(dp[i][pre][k]!=LLONG_MIN)return dp[i][pre][k];
        long long score =LLONG_MIN;
        for(int x=0;x<3;x++){
            if(x==pre){
                score = max((solve(pre,i+1,k+1,events,transitionCost,decay,dp)+events[i][x]-(decay[pre]*k)),score);
            }else{
                score = max(solve(x,i+1,1,events,transitionCost,decay,dp)+events[i][x]-transitionCost[pre][x],score);
            }
        }
        return dp[i][pre][k] = score;
        
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n= events.size();
        vector<vector<vector<long long >>>dp(n,vector<vector<long long>>(3,vector<long long>(n+4,LLONG_MIN)));
        long long score =LLONG_MIN;
        for(int i=0;i<3;i++){
            score = max(score,solve(i,1,1,events,transitionCost,decay,dp)+events[0][i]);
        }
        return score;
    }
};