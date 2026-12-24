class Solution {
public:

    void solve(int ind, int n, vector<int>&temp, vector<int>&nums,
    vector<vector<int>>&ans){
        if(ind == n){
            ans.push_back(temp);
           return;
        }
        temp.push_back(nums[ind]);
        solve(ind+1, n, temp, nums, ans);
        temp.pop_back();
        solve(ind+1, n, temp, nums, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        solve(0, n, temp, nums, ans);
        return ans;
    }
};