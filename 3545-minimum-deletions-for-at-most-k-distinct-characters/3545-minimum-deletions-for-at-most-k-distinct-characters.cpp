class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (mp.size() <= k) return 0;

        vector<int> freq;

        for (auto m : mp) {
            freq.push_back(m.second);
        }

        sort(freq.begin(), freq.end());

        int deletions = 0;
        int remove = mp.size() - k;

        for (int i = 0; i < remove; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};