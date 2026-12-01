class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        int finish = 0;

        for(int i=0; i<prerequisites.size(); i++){
            int v = prerequisites[i][0];
            int u = prerequisites[i][1];
            indegree[v]++;
            adj[u].push_back(v);
        }

        queue<int>q;
        
        for(int i=0; i<indegree.size(); i++){
            if (indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int q_size = q.size();

            for(int i=0; i<q_size; i++){
                int node = q.front();
                q.pop();
                finish++;
                for(int j=0; j < adj[node].size(); j++){
                    int nei = adj[node][j];
                    indegree[nei]--;
                    if(indegree[nei] == 0){
                        q.push(nei);
                    }
                }
            }
        }
        return finish == numCourses;
    }
};
