class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";

        string res = "";
        string prefix = strs[0];
        for(int i = 0 ; i < prefix.length(); i++){
            for(auto s : strs){
                if(i >= s.length() || s[i] != strs[0][i]){
                    return res;
                }
            }
            res += strs[0][i];
        }


        return res;


    }
};