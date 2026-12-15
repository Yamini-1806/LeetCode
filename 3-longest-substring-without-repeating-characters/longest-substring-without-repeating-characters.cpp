class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int cnt[256]={0};
        int l=0,best=0;
        for(int r=0;r<(int)s.size();r++){
            cnt[s[r]]++;
            while(cnt[s[r]]>1){
                cnt[s[l]]--;
                l++;
            }
            best=max(best,r-l+1);
        }
        return best;
    }
};