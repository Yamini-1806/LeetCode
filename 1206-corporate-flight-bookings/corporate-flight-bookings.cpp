class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> answer(n+1);
        for(auto& b:bookings){
            answer[b[0]-1]+=b[2];
            answer[b[1]]-=b[2];
        }
        for(int i=1;i<n;i++) answer[i]+=answer[i-1];
        answer.pop_back();
        return answer;
    }
};