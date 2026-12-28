class Solution {
    void bfs(auto& v, const auto& e, int group, int root) {
        std::queue<int> q;
        q.push(root);

        while(!q.empty()){
            int vert = q.front();
            q.pop();    

            if(v[vert] == group) continue;

            for(const auto& ed: e[vert]) {
                q.push(ed);
            }

            v[vert] = group;
        }
    }


public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> ed(n);

        for (const auto& e : edges) {
            ed[e[0]].push_back(e[1]);
            ed[e[1]].push_back(e[0]);
        }

        int group =0;
        vector<int> v(n, 0);

        for(int i =0; i < n; i++) {
            if(v[i] != 0) continue;
            group++;
            bfs(v, ed, group, i);
        }

        return group;
    }
};
