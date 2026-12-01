class Solution {
public:
    string longestPalindrome(string s) {
        int start=0,best=1;
        auto expand=[&](int l , int r){
            while(l>=0 && r<s.size() && s[l]==s[r]) {l--;r++;}
            int len=r-l-1; 
            if(len>best) {best=len;start=l+1;}
        };
        for(int i=0;i<s.size();i++){
            expand(i,i);
            expand(i,i+1);
        }
        return s.substr(start,best);
    }
};