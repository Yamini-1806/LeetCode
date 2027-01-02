class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> res;
        int n=s.size(),m=p.size();
        if(n<m) return res;
        vector<int> need(26,0),have(26,0);
        for(char c:p) need[c-'a']++;
        for(int r=0;r<n;r++){
            have[s[r]-'a']++;
            if(r>=m) have[s[r-m]-'a']--;
            if(have==need) res.push_back(r-m+1);
        }
        return res;
    }
};