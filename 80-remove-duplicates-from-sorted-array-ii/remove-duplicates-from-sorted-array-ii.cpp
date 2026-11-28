class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if (n<=2) 
            return n;
        int w=0;
        for(int i=0;i<n;i++){
            if(w<2 || nums[i]!=nums[w-2]){
                nums[w]=nums[i];
                w++;
            }
        }
        return w;    
    }
};