class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        string result="";
        for(int i=0;i<strs[0].length();i++){
            char ch=strs[0][i];
            for(int j=0;j<n;j++){
                if(i>=strs[j].length() || strs[j][i]!=ch){
                    return result;
                }
            }
            result+=ch;
        }
        return result;
    }
};