class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& v, string& s) {
        
        vis[node] = 1;
        v.push_back(node);

        for(int x : adj[node]) {
            if(!vis[x]) {
                dfs(x, adj, vis, v, s);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n = s.size();

        vector<vector<int>> adj(n);

        for(auto p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<int> vis(n, 0);

        for(int i = 0; i < n; i++) {

            if(!vis[i]) {

                vector<int> v;

                dfs(i, adj, vis, v, s);

                string hars = "";

                for(int x : v)
                    hars += s[x];

                sort(v.begin(), v.end());
                sort(hars.begin(), hars.end());

                for(int j = 0; j < v.size(); j++) {
                    s[v[j]] = hars[j];
                }
            }
        }

        return s;
    }
};