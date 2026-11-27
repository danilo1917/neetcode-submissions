class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // Floyd Warshall?
        // Faz o Floyd Warshall e pega o maior de todos os valores;

        vector<vector<int>> grafo(n, vector<int>(n, INT_MAX / 2));

        for (auto&v: times){
            grafo[v[0] - 1][v[1] - 1] = v[2];
        }


        for (int k=0; k<n;k++){
            for (int i = 0; i<n; i++ ){
                for (int j=0; j<n; j++){
                    grafo[i][j] = min(grafo[i][j], grafo[i][k] + grafo[k][j]);
                }
            }
        }

        int maxV = INT_MIN;
        for (int i=0; i<n; i++){
            if (i == k-1) continue;
            auto v = grafo[k-1][i];
            if (v == INT_MAX / 2) return -1;
            maxV = max(maxV, v);
        }
        return maxV;
        

    }
};
