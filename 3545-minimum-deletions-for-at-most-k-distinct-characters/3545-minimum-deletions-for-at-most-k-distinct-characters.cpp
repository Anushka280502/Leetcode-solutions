class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> f;
        for(int i=0;i<s.size();i++){
            f[s[i]]++;
        }
        int ans=0;
        
            if(f.size()<=k){
                return 0;
            }
            vector<int> fr;
            for(auto& i: f){
                fr.push_back(i.second);
            }
            sort(fr.begin(),fr.end());
            for(int i=0;i<fr.size()-k;i++){
                ans+=fr[i];
            }
        return ans;
    }
};