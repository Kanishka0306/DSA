class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Find uncovered consecutive sections
        int active = 0;
        int len = 0;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            active += diff[i];

            if(active == 0) {
                len++;
            }
            else {
                ans += (len + 2) / 3;
                len = 0;
            }
        }

        // Handle the last uncovered section
        ans += (len + 2) / 3;

        return ans;
    }
};