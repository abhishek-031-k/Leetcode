class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int ans = 0, count = 0;
       for(auto &it: nums){
        if(count == 0)ans = it;
        if(ans == it)count++;
        else if(ans != it)count--;
       } 
       return ans;
    }
};