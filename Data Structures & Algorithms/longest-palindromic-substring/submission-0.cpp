class Solution {
public:
    void expand(string& s, int left, int right, int& start, int& maxlen) {

        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            int length_now = right - left + 1;
            if (length_now > maxlen) {
                maxlen =length_now;
                start = left;
            }
            left--;
            right++;
        }
    }
    string longestPalindrome(string s) {
        int start = 0;
        int maxlen = 0;

        for (int i = 0; i < s.length(); i++) {
            // odd
            expand(s, i, i, start, maxlen);

            // even
            expand(s, i, i+1, start, maxlen);
        }

        return s.substr(start, maxlen);
    }
};
