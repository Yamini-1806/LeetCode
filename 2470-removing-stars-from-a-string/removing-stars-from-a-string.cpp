class Solution {
public:
    string removeStars(string s) {
        int n=s.size(),l=0;
        for(int r=0;r<n;r++){
            if(s[r]=='*') l--;
            else{
                s[l]=s[r];
                l++;
            }
        }
        return s.substr(0,l);
    }
};