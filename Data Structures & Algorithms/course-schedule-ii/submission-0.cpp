class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> graus(numCourses);
        vector<int> resp;
        vector<vector<int>> grafo(numCourses);
        for (auto &v: prerequisites){
            graus[v[0]]++;
            grafo[v[1]].push_back(v[0]);
        }

        set<int> zeroes;

        for (int i =0; i< numCourses; i++){
            if (graus[i] == 0){
                zeroes.insert(i);
            }
        }

        while(zeroes.size()){
            auto cd = *zeroes.begin();
            
            resp.push_back(cd);
            zeroes.erase(zeroes.begin());
            for (auto vz: grafo[cd]){
                graus[vz]--;
                if (graus[vz] == 0){
                    zeroes.insert(vz);
                }
            }
        }

        if(resp.size() == numCourses) return resp;

        return {};
    }
};
