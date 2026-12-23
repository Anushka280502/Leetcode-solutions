class Solution {
public:
    bool rotateString(string s, string goal) {
        string n=s+s;
        if(s.size()!=goal.size()){
            return false;
        }
        for(int i=0;i<n.size();i++){
            if(n.substr(i,goal.size())==goal){
                return true;
            }
        }
        return false;
    }
};