class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        int v = adj.size();
        vector<int>indegree(v,0);
        for(int i = 0;i<v;i++){
            for(auto it : adj[i]){
                indegree[it]++;
            }
        }
        queue<int>q;
        vector<int>topo;
        for(int i = 0;i<indegree.size();i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        if(q.empty()) return topo;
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
        return topo;
        
    }
};