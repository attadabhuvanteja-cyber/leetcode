class Solution {
public:
    unordered_map<string, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (dp.count(key)) return dp[key];

        // Read numbers from s1
        int num = 0;

        for (int x = i; x < s1.size() && isdigit(s1[x]); x++) {
            num = num * 10 + (s1[x] - '0');

            if (solve(s1, s2, x + 1, j, diff + num)) {
                return dp[key] = true;
            }
        }

        // Read numbers from s2
        num = 0;

        for (int x = j; x < s2.size() && isdigit(s2[x]); x++) {
            num = num * 10 + (s2[x] - '0');

            if (solve(s1, s2, i, x + 1, diff - num)) {
                return dp[key] = true;
            }
        }

        // Match equal characters
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {

            if (solve(s1, s2, i + 1, j + 1, 0)) {
                return dp[key] = true;
            }
        }

        // Extra characters from s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (solve(s1, s2, i, j + 1, diff - 1)) {
                return dp[key] = true;
            }
        }

        // Extra characters from s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (solve(s1, s2, i + 1, j, diff + 1)) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(s1, s2, 0, 0, 0);
    }
};