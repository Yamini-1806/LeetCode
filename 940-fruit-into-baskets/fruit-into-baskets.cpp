class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n= fruits.size();
        vector cnt(n,0);
        int MaxFruits=0;
        int NewFruit=0;
        int l=0;
        for(int r=0;r<n;r++){
            if(cnt[fruits[r]]==0)
                NewFruit++;
            cnt[fruits[r]]++;
            while(NewFruit>2){
                cnt[fruits[l]]--;
                if(cnt[fruits[l]]==0)
                    NewFruit--;
                l++;
            }
            MaxFruits=max(MaxFruits,r-l+1);
        }
        return MaxFruits;
    }
};