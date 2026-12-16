class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int w1=word1.size();
        int w2=word2.size();
        string ans="";
        int i=0;
        int j=0;
        while(i<w1 && j<w2){
            ans+=word1[i];
            i++;
            ans+=word2[j];
            j++;
        }
        while(j<w2){
            ans+=word2[j];
            j++;
        }
        while(i<w1){
            ans+=word1[i];
            i++;
        }
        return ans;
    }
};