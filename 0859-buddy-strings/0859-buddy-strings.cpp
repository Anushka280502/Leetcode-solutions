class Solution {
public:
    bool buddyStrings(string s, string goal) {
        unordered_map<char,int> f;
        for(int i=0;i<s.size();i++){
            f[s[i]]++;
        }
        if(s.size()!=goal.size()){
            return false;
        }
        vector<int> v;
        for(int i=0;i<s.size();i++){
            if(s[i]!=goal[i]){
                v.push_back(i);
            }
        }
        if(v.size()==2){
            if(s[v[0]]==goal[v[1]] && s[v[1]]==goal[v[0]]){
                return true;
            }
            return false;
        }
        else if(v.size()==0){
            for(auto j:f){
                if(j.second>1){
                    return true;
                }
            }
            return false;
        }
        else{
             return false;
        }
       
    }
};