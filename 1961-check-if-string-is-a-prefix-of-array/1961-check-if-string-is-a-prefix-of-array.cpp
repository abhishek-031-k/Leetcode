class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0, m = s.size();

        for(auto &word : words) {
            for(char c : word) {
                if(j == m || c != s[j])return false;
                j++;
            }
            if(j == m)return true;
        }
        return false;
    }
};