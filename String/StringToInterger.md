class Solution {
public:
    bool checkDigit(char c) { return (c >= '0' && c <= '9'); }
    int myAtoi(string s) {
        int n = s.size();
        int num = 0;
        int sign = 1;
        int i = 0;

        // 1️ Skip leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // 2️ Handle sign
        if (i < n && s[i] == '-') {
            sign = -1;
            i++;
        } else if (i < n && s[i] == '+') {
            i++;
        }

        // 3️ Skip leading zeroes
        while (i < n && s[i] == '0') {
            i++;
        }

        // 4 Convert digits
        while (i < n && checkDigit(s[i])) {
            int digit = s[i] - '0';
            // Overflow check
            if (num > INT_MAX / 10 || (num == INT_MAX / 10 && digit > 7)) {
                return (sign == 1) ? INT_MAX : INT_MIN;
            }
            num = num * 10 + digit;
            i++;
        }

        return sign * num;
    }
};