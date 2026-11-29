class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> d(n+1);
        for(auto& b:bookings){
            d[b[0]-1]+=b[2];
            d[b[1]]-=b[2];
        }
        for(int i=1;i<n;i++) d[i]+=d[i-1];
        d.pop_back();
        return d;
    }
};