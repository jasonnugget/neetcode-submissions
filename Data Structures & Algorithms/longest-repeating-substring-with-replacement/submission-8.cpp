class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> word;
        int l = 0;
        int r = 0;
        int mostChar = 0;
        int res = 0;

        while (r < s.size()) {
            word[s[r]]++;
            mostChar = std::max(mostChar, word[s[r]]);

            while (r < s.size() && r - l + 1 - mostChar > k) {
                word[s[l]] -= 1;
                l++;
            }
            
            res = std::max(res, r - l + 1);
            r++;
        }

        return res;

    }
};
