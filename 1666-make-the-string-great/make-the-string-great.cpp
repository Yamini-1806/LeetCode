class Solution {
public:
    string makeGood(string s) {
        int n=s.size(),i=0;
        string res;
        while(i<n){
            if (!res.empty() && s[i]!=res.back()&& tolower(s[i])==tolower(res.back()) ){
                res.pop_back();
            }
            else{
                res.push_back(s[i]);
            }
            i++;
        }
        return res;
    }
};