class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;
        unordered_map<char, int> windows;
        int char_is_valid = 0;
        int min_len = INT_MAX;
        int min_left = -1;
        int left = 0;
        int target_len = t.length();

        // initialize the need hash table
        for (char c : t) {
            need[c] ++;
        }

        for (int right = 0; right < s.length(); right++) {
            windows[s[right]] ++;

            if (need.count(s[right]) && windows[s[right]] == need[s[right]]) {
                char_is_valid ++;
            }

            while (char_is_valid == need.size()) {
                // update the min substring length and start index
                if (right - left + 1 < min_len) {
                    min_len = right - left + 1;
                    min_left = left;
                }

                // shrink the left-most char
                char c = s[left];
                windows[c]--;

                if (need.count(c) && windows[c] < need[c]) {
                    char_is_valid--;
                }

                left++;
            }
        }
        
        return min_len == INT_MAX ? "" : s.substr(min_left, min_len);
    }
};
