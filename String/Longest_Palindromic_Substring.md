class Solution {
public:
    int expandFromCenter(string s, int i, int j) {
        while (i >= 0 && j < s.size() && s.at(i) == s.at(j)) {
            i--;
            j++;
        }
        return j - i - 1;
    }
    string longestPalindrome(string s) {
        int n = s.size();
        int start = 0, end = 0;
        for (int i = 0; i < n; i++) {
            int len1 = expandFromCenter(s, i, i + 1);
            int len2 = expandFromCenter(s, i, i);
            int len = max(len1, len2);
            if (end - start < len) {
                start = i - (len - 1) / 2;
                end = i + len / 2;
            }
        }
        return s.substr(start, end - start + 1);
    }
};