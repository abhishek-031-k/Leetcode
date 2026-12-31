class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int>st;
        for(auto &it: edges){
          if(st.count(it[0]) != 0)return it[0];
          if(st.count(it[1]) != 0)return it[1];
          else{
            st.insert(it[0]);
            st.insert(it[1]);
          }
        }
        return 0;
    }
};