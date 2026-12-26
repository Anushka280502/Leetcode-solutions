class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int> f;
        for(int i=0;i<n;i++){
            f[bulbs[i]]++;
        }
        vector<int> v;
        for(auto i:f){
            if(i.second%2!=0){
                v.push_back(i.first);
            }
        }
        sort(v.begin(),v.end());
        return v;
    }
};