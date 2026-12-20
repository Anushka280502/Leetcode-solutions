class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        vector<string> words;
        while(ss >> word){
            words.push_back(word);
        } 
        string res="";
        int n=words.size();
        for(int i=n-1;i>=0;i--){
            res+=words[i];
            res+=" ";
        }
        return res.substr(0,res.size()-1);


    }
};