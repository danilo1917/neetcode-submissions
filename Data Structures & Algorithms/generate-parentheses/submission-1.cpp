class Solution {
public:
    vector<string> resp;
    string going;
    int open = 0;
    int closed = 0;
    void gen(int n){
        if (going.size() == 2*n){
            resp.push_back(going);
            return;
        }
        if (open == closed){
            going+= "(";
            open++;
            gen(n);
            open--;
            going.pop_back();
            return;
        }
        if (closed < open){
            if (open < n){
                going += "(";
                open++;
                gen(n);
                open--;
                going.pop_back();
            }
            going += ")";
            closed++;
            gen(n);
            closed--;
            going.pop_back();
            return;
        }
    }

    vector<string> generateParenthesis(int n) {
        // manter dois contadores
        // open, closed

        // se open == closed, só pode abrir
        // se open == n, só pode fechar

        // caso contrário, pode abrir ou fechar.
        gen(n);

        return resp;
    }
};
