class Solution {
public:
    void reverseString(vector<char>& s) {
        int start = 0;
        int end = s.size() - 1;

        while (start <= end) {
            char temp_char = s[start];
            s[start] = s[end];
            s[end] = temp_char;
            start++;
            end--;
        }
    }
};