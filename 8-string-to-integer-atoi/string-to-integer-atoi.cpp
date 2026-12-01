class Solution {
public:
    int myAtoi(string s) {
        int l=0,r=s.size(),sign=1;
        long long num=0;
        while(l<r  && s[l]==' ') l++;
        if(l<r && s[l]=='-'||s[l]=='+') 
        {
            sign=(s[l]=='-')?-1:1;
            l++;
        }
        while(l<r && isdigit(s[l]))
        {
            num=num*10+(s[l]-'0');
            if(num*sign>INT_MAX)return INT_MAX;
            if(num*sign<INT_MIN) return INT_MIN;
            l++;
        }
        return num*sign;
    }
};