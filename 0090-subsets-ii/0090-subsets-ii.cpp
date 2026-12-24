class Solution {
public:

     void solve(int ind, int n, vector<int>&temp, vector<int>&nums,
     set<vector<int>>&st){
        if(ind == n){
            st.insert(temp);
            return;
        }
        temp.push_back(nums[ind]);
        solve(ind+1, n, temp, nums, st);
        temp.pop_back();
        solve(ind+1, n, temp, nums, st);
     }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        set<vector<int>>st;
        vector<int>temp;
        solve(0, n, temp, nums, st);
        vector<vector<int>>ans;
        for(auto &it: st){
            ans.push_back(it);
        }
        return ans;
    }
};