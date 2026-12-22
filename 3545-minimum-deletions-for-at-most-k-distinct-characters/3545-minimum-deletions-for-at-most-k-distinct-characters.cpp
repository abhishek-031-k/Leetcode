class Solution {
public:
    int minDeletion(string s, int k) {
         if(k >= s.size())return 0;
         vector<int>v(26, 0);
         for(auto &c: s)v[c - 'a']++;
         sort(v.begin(), v.end());
         int ans = 0;
         for(int i = 0; i < 26-k; i++){
          ans += v[i];
         }
         return ans;
    }
};