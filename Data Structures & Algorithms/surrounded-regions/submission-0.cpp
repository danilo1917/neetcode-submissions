class Solution {
public:
    void bfs(vector<vector<char>>& board, vector<vector<bool>>& visitados, int x, int y){

        queue<pair<int, int>> fila;

        fila.push({x,y});
        visitados[x][y] = true;
        while(!fila. empty()){
            auto front = fila.front();
            fila.pop();

            int x = front.first;
            int y = front.second;

            if (x - 1 >= 0 && !visitados[x-1][y] && board[x-1][y] == 'O'){

                visitados[x-1][y] = true;
                fila.push({x-1, y});
            }
            if (y - 1 >= 0 && !visitados[x][y-1] && board[x][y-1] == 'O'){
                visitados[x][y-1] = true;
                fila.push({x, y-1});
            }
            if (x + 1 < board.size() && !visitados[x+1][y] && board[x+1][y] == 'O'){
                visitados[x+1][y] = true;
                fila.push({x+1, y});
            }
            if (y + 1 < board[0].size() && !visitados[x][y+1] && board[x][y+1] == 'O'){
                visitados[x][y+1] = true;
                fila.push({x, y+1});
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        // Busca nas bordas procurando os CCs
        // Marca como visitados os valores

        // Quem não tiver visitado vira x
        vector<vector<bool>> visitados(board.size(), vector<bool>(board[0].size()));
        for (int j = 0; j <board[0].size(); j++){
            
            if (board[0][j] == 'O' && !visitados[0][j]){
                bfs(board, visitados, 0,j);
            }

            if (board[board.size() -1][j] == 'O' && !visitados[board.size() -1][j]){
                bfs(board, visitados, board.size() -1,j);
            }
        }

        for (int i = 0; i <board.size(); i++){
            
            if (board[i][0] == 'O' && !visitados[i][0]){
                bfs(board, visitados, i,0);
            }

            if (board[i][board[0].size() -1] == 'O' && !visitados[i][board[0].size() -1]){
                bfs(board, visitados, i,board[0].size() -1);
            }
        }

        for (int i = 0; i <board.size(); i++){
            for (int j = 0; j <board[0].size(); j++){
                if (!visitados[i][j]){
                    board[i][j] = 'X';
                }
            }
        }


    }
};
