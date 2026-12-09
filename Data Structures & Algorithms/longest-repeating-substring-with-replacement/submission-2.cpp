class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        if((n-k)<=1) return n;

        vector<int> count(26, 0);
        int maxLen = 0, maxCount = 0;
        int i = 0;

        for (int j = 0; j < n; j++) {
            count[s[j] - 'A']++;
            maxCount = max(maxCount, count[s[j] - 'A']);

            while ((j - i + 1) - maxCount > k) {
                count[s[i] - 'A']--;
                i++;
            }
            maxLen = max(maxLen, j - i + 1);
            }

        //maxLen = max(maxLen, (j-i+1));

        return maxLen;
    }
};
