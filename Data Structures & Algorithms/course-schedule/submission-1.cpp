class Solution {
public:
 bool dfs(int node, stack<int>& st,vector<int>& pathvis,vector<int>& vis,vector<vector<int>>& adj){
    pathvis[node]=1;
    vis[node]=1;

    for(auto it:adj[node]){
        if(!vis[it]){
            if(dfs(it,st,pathvis,vis,adj)){
                return true;
            }
        }else if(pathvis[it]) return true;
    }

    pathvis[node]=0;
    st.push(node);
    return false;
 }
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n,0);
        vector<int> pathvis(n,0);
        vector<int> ans;
        stack<int> st;

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,st,pathvis,vis,adj)){
                    return false;
                }
            }
        }

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans.size()==n;
    }
};
