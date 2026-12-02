class Solution {
public:
    string removeStars(string s) {
        int n=s.size(),i=0;
        string res;
        for(int i=0;i<n;i++){
            if (!res.empty() && s[i]=='*') res.pop_back();
            else res.push_back(s[i]);
        }
        return res;
    }
};