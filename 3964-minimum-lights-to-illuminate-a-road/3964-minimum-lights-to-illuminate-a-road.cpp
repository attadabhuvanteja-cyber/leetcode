class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }
        vector<bool> visible(n, false);

        int coverage = 0;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            if (coverage > 0) {
                visible[i] = true;
            }
        }
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            }
            else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};
