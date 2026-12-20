class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> st;
        long long maxi = 0, mini = 0;

        // Calculate maximum contribution
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && 
                   (i == n || nums[st.back()] < nums[i])) {
                
                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();

                maxi += 1LL * nums[mid] * (mid - left) * (i - mid);
            }

            st.push_back(i);
        }

        st.clear();

        // Calculate minimum contribution
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && 
                   (i == n || nums[st.back()] > nums[i])) {
                
                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();

                mini += 1LL * nums[mid] * (mid - left) * (i - mid);
            }

            st.push_back(i);
        }

        return maxi - mini;
    }
};