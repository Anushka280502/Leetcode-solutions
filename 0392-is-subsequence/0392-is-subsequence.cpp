class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=s.size();
        int k=t.size();
        int i=0;
        int j=0;
        string a="";
        while(i<k && j<k){
            if(s[j]==t[i]){
                a+=t[i];
                j++;
            }
            i++;
        }
        if(a.substr(0,a.size())==s.substr(0,n)){
            return true;
        }
        return false;
    }
};