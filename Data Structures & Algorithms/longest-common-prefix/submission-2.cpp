class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1){
            return strs[0];
        }
        sort(strs.begin(),strs.end());
        string result;
        for(int i=0;i<min(strs[0].length(),strs.back().length());i++){
            if(strs[0][i]!=strs.back()[i]){
                break;
            }
            result+=strs[0][i];
        }
        return result;
    }
};