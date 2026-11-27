class Solution {
public:
    
    void bfs(vector<vector<int>>& grid, queue<pair<pair<int, int>, int>>& fila){
    
        vector<vector<int>> visitados(grid.size(), vector<int>(grid[0].size()));
        while (!fila.empty()){
            auto front = fila.front();
            fila.pop();

            int xf,yf, dist;
            xf = front.first.first;
            yf = front.first.second;

            dist = front.second;


            for (int i = -1; i<=1; i++){
                if (i == 0) continue;
                if (xf + i >=0 && xf + i < grid.size()){
                    if (!visitados[xf + i][yf] && grid[xf + i][yf] != -1){
                        grid[xf + i][yf] = min(grid[xf + i][yf], dist + 1);
                        fila.push({{xf +i, yf}, grid[xf + i][yf]});
                        visitados[xf+i][yf] = true;
                    }
                }
                if (yf + i >=0 && yf + i < grid[0].size()){
                    if (!visitados[xf][yf + i] && grid[xf][yf + i] != -1){
                        grid[xf][yf + i] = min(grid[xf][yf + i], dist + 1);
                        fila.push({{xf, yf + i}, grid[xf][yf+i]});
                        visitados[xf][yf+i] = true;
                    }
                }

            }
        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        // A partir de todos os tesouros, bfs

        // para cada vizinho, novo valor é:
        // O mínimo entre o que ele já tem e a nova distância até ali
        // Dá para rodar várias bfss, ou colocar todas os tesouros de uma vez na pilha
        queue<pair<pair<int, int>, int>> fila;

        for (int i=0; i< grid.size(); i++){
            for (int j=0; j < grid[0].size(); j++){
                if (grid[i][j] == 0){
                    fila.push({{i, j}, 0});
                }
            }
        }

        bfs(grid, fila);
    }
};
