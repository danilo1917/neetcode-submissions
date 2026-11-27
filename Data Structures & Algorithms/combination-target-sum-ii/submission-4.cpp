class Solution {
public:
    vector<vector<int>> resp;
    vector<int> going;
    void combinationSum2(vector<int>& candidates, int target, int i) {

        if (i >= candidates.size()){
            if(target == 0)
                resp.push_back(going);
            return;
        }

        if (target < 0) return;

        going.push_back(candidates[i]);
        combinationSum2(candidates, target - candidates[i], i+1);
        while (i + 1 < candidates.size() && candidates[i+1] == candidates[i]){
            i++;
        }
        going.pop_back();
        combinationSum2(candidates, target, i+1);


    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        combinationSum2(candidates, target, 0);
        return resp;
    }
};
