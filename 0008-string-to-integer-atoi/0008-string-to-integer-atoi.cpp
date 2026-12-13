
class Solution {
public:

    long long helper(string &s, int i, long long num, int sign) {

        if(i >= s.size()|| !isdigit(s[i])) {
            return num * sign;
        }

        int digit = s[i] - '0';

        long long nextNum = num * 10 + digit;

        if(nextNum * sign > INT_MAX) return INT_MAX;
        if(nextNum * sign < INT_MIN) return INT_MIN;

        return helper(s, i + 1, nextNum, sign);
    }

    int myAtoi(string s) {

        int i = 0;
        int n = s.size();

        while(i < n && s[i] == ' ') {
            i++;
        }

        int sign = 1;

        if(i < n && (s[i] == '+' || s[i] == '-')) {
            if(s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        return helper(s, i, 0, sign);
    }
};
