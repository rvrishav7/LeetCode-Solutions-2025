class Solution {
public:
    void dfs(vector<vector<pair<int,int>>>&gr, vector<int>&visited,vector<int>&times, int p, int dis){
        if(visited[p]){
            if(times[p]<=dis)
                return;
        }
        visited[p]=true;
        times[p]=dis;
        for(auto &x: gr[p])
            dfs(gr,visited,times,x.first,dis+x.second);
    }
    int networkDelayTime(vector<vector<int>>& data, int n, int k) {
        vector<vector<pair<int,int>>>gr(n);
        for(auto &x: data){
            int u=x[0]-1,v=x[1]-1,w=x[2];
            gr[u].push_back({v,w});
        }
        vector<int>times(n),visited(n);
        for(auto &x: times)
            x=INT_MAX;
        times[k-1]=0;
        int maxi=0;
        dfs(gr,visited,times,k-1,0);
        for(auto &x: times)
            maxi=max(x,maxi);
        return maxi==INT_MAX?-1:maxi;
    }
};