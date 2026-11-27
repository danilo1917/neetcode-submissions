class UnionFind{
    public:

        vector<int> parent;

        UnionFind(int n){
            parent.resize(n+1);
            for (int i=1; i<= n; i++){
                parent[i] = i;
            }
        }

        int find(int val){

            if (parent[val] == val){
                return val;
            }

            return parent[val] = find(parent[val]);
        }

        void unite(int a, int b){
            auto rootA = find(a);
            auto rootB = find(b);


            if (rootA == rootB) return;

            parent[rootA] = rootB;
        }

};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        UnionFind set(edges.size());

        for (auto&v: edges){
            if(set.find(v[0]) == set.find(v[1])){
                // Já estão conectadas
                return v;
            }

            set.unite(v[0], v[1]);
        }

        return {-1, -1};
    }
};



