class Solution {
public:
    bool isPal(int l,int r,string &s){
        while(l<r){
            if(s[l++]!=s[r--]) return false;
        }
        return true;
    }


    bool validPalindrome(string s) {
        int i=0,j=(int)s.size()-1;
        while(i<j){
            if(s[i]!=s[j]){
                return isPal(i+1,j,s) || isPal(i,j-1,s);
            }
            i++;j--;
        }
        return true;
    }
};