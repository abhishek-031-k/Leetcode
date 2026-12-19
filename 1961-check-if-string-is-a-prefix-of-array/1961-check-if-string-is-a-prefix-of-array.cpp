class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0, n = words.size(), m = s.size();
        for(int i = 0; i < n; i++){
            for(auto &c: words[i]){
                if(j < m && c == s[j++])continue;
                else return false;
            }
            if(j == m)return true;
        }
        return j < m ? false : true;
    }
};