class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int distinct = 0;
        int ans = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                distinct++;
            }
        }

        int remove = distinct - k;

        for (int i = 0; i < 26 && remove > 0; i++) {
            if (freq[i] > 0) {
                ans += freq[i];
                remove--;
            }
        }

        return ans;
    }
};