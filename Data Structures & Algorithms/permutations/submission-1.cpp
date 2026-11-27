class Solution {
public:
    vector<vector<int>> resp;
    vector<int> going;
    vector<bool> marked;
    void permute2(vector<int>& nums){
        
        if (going.size() >= nums.size()) {
            resp.push_back(going);
            return;
        }

        for (int i = 0; i< nums.size(); i++){
            if (marked[i]) continue;
            marked[i] = true;
            going.push_back(nums[i]);
            permute2(nums);
            marked[i] = false;
            going.pop_back();

        }

    } 
    vector<vector<int>> permute(vector<int>& nums) {
        // Aqui não é coloco ou não coloco
        // A ordem importa.
        // Preciso de um vetor de bool para marcar quem já foi colocado
        marked.resize(nums.size());
        permute2(nums);
        return resp;
    }
};
