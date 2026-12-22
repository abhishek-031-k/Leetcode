class Solution {
public:

    void solve(int ind, int n, vector<int>&temp, vector<int>&candidates, int target, vector<vector<int>>&ans){
        if(ind == n){
            if(target == 0)ans.push_back(temp);
            return;
        }
        if(candidates[ind] <= target){
            temp.push_back(candidates[ind]);
            solve(ind, n, temp, candidates, target - candidates[ind], ans);
            temp.pop_back();
        }
        solve(ind+1, n, temp, candidates, target, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<vector<int>>ans;
        vector<int>temp;
        solve(0, n, temp, candidates, target, ans);
        return ans;
    }
};