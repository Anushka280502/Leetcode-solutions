class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        string a="";
        
        if(strs.empty()){
            return "";
        }
        if(strs.size()==1){
            return strs[0];
         }
        
        string c=strs[0];
        
        int j=0;
        while(j<strs[0].size()){
            int i=1;
            while(i<n){
                if(c[j]!=strs[i][j]){
                    return a;
                }
                i++;
            }
            a+=strs[0][j];
                j++;
        }
     return a;
    }
};