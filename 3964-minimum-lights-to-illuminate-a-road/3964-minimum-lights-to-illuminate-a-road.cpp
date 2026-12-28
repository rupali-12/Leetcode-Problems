class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // Step 1: Calculate existing bulb coverage using difference array
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0LL, (long long)i - lights[i]);
                int right = min((long long)n - 1, (long long)i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Build the covered array
        vector<bool> covered(n, false);
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            covered[i] = (active > 0);
        }

        // Step 3: Greedily place additional bulbs
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (covered[i]) {
                i++;
                continue;
            }

            // Place bulb as far right as possible while covering i
            int pos = min(i + 1, n - 1);

            ans++;

            int left = max(pos - 1, 0);
            int right = min(pos + 1, n - 1);

            // Mark the new bulb's coverage
            for (int j = left; j <= right; j++) {
                covered[j] = true;
            }

            // Skip positions covered by this bulb
            i = right + 1;
        }

        return ans;
    }
};