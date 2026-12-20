class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r="";
        for(int i=0;i<words.size();i++){
            r+=words[i];
            if(r==s){
                return true;
            }
        }
        
        return false;
    }
};