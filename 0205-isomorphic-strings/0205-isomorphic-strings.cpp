class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> st;
        unordered_map<char,char> ts;
        if(s.length()!=t.length()){
            return false;
        }
        for(int i=0;i<s.size();i++){
            if(st.count(s[i])){
                if(st[s[i]]!=t[i]){
                    return false;
                }
            }
            else if(ts.count(t[i])){
                if(ts[t[i]]!=s[i]){
                    return false;
                }
            }
            else{
                st[s[i]]=t[i];
                ts[t[i]]=s[i];
            }
        }
        return true;
    }
};