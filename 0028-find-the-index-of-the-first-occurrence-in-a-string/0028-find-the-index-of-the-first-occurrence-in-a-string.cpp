class Solution {
public:
    int strStr(string haystack, string needle) {
        int h=haystack.size();
        int n=needle.size();
        int i=0;
        while(i<h){
            if(haystack.substr(i,n)==needle.substr(0,n)){
                return i;
                break;
            }
            i++;
        }
        return -1;
    }
};