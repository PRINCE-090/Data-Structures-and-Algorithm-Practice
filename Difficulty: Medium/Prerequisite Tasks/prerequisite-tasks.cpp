class Solution {
  public:
    bool prerequisiteTasks(int n, vector<vector<int>>& pre) {
        vector<vector<int>>adj(n);
        for(auto it : pre){
            adj[it[1]].push_back(it[0]);
        }
        vector<int>indegree(n,0);
        queue<int>q;
        vector<int>topo;
        for(int i = 0;i<n;i++){
            for(auto it : adj[i]){
                indegree[it]++;
            }
        }
        for(int i = 0;i<n;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        if(q.empty()) return false;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            topo.push_back(node);
            for(auto it : adj[node]){
                indegree[it]--;
                
                if(indegree[it] == 0){
                    q.push(it);
                }
            }
        }
        return topo.size() == n;
    }
};