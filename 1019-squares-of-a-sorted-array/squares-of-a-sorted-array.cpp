class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n);
        int l=0,r=n-1;
        for(int k=n-1;k>=0;k--){
            int x=nums[l]*nums[l] , y=nums[r]*nums[r];
            if(x>y)
            {
                res[k]=x;
                l++;
            }
            else{
                res[k]=y;
                r--;
            }
        }
        return res;
    }
};