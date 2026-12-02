class Solution {
public:
    int strStr(string haystack, string needle) {
        int H=haystack.size(),N=needle.size();
        for(int i=0;i+N<=H;i++){
            if(haystack.compare(i,N,needle)==0) return i;
        }
        return -1;
    }
};