class Solution {
public:

void NGE(vector<int>&nge, vector<int>&nums){
    int n = nums.size();
    stack<int>st;
    for(int i = n-1; i >= 0; i--){
        while(!st.empty() && nums[st.top()] < nums[i])st.pop();
        if(!st.empty())nge[i] = st.top();
        st.push(i);
    }
}

void PGE(vector<int>&pge, vector<int>&nums){
    int n = nums.size();
    stack<int>st;
    for(int i = 0; i < n; i++){
        while(!st.empty() && nums[st.top()] <= nums[i])st.pop();
        if(!st.empty())pge[i] = st.top();
        st.push(i);
    }
}

void NSE(vector<int>&nse, vector<int>&nums){
    int n = nums.size();
    stack<int>st;
    for(int i = n-1; i >= 0; i--){
while(!st.empty() && nums[st.top()] > nums[i])st.pop();
 if(!st.empty())nse[i] = st.top();
 st.push(i);
}
}
   
   void PSE(vector<int>&pse, vector<int>&nums){
    int n = nums.size();
    stack<int>st;
    for(int i = 0; i < n; i++){
        while(!st.empty() && nums[st.top()] >= nums[i])st.pop();
       if(!st.empty())pse[i] = st.top();

       st.push(i);
    }
   }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int>pse(n, -1), nse(n, n), nge(n, n), pge(n, -1);
         PSE(pse, nums);
       NSE(nse, nums);
        PGE(pge, nums);
        NGE(nge, nums);
        long long ans = 0;
        int largest = 0, smallest = 0;
        for(int i = 0; i < n; i++){
           int leftmin = i - pse[i];
           int rightmin = nse[i] - i;
           int rightmax = nge[i] - i;
           int leftmax = i - pge[i];
        ans += (1LL*rightmax*leftmax)*nums[i] -(1LL*rightmin*leftmin)*nums[i];
        }
        return ans;
    }
};