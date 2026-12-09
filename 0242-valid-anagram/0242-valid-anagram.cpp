class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        unordered_map<char, int> freq;
        bool ans = true;

        for (char c : s) {
            freq[c]++;
        }
        for (char c : t) {
            freq[c]--;
        }
        for (auto it : freq) {
            if (it.second != 0) {
                ans = false;
                break;
            }
        }
        return ans;
    }
};
