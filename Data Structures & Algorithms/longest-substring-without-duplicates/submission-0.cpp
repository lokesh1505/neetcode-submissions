class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int> mp;
        int i,j,n, maxLen;
        n = s.length();
        if(n<=1) return n;
        i=maxLen=0;
        j=0;
        while(j<n)
        {
            while(mp[s[j]] > 0)
            {
                mp[s[i]]--;
                i++;
            }
            mp[s[j]]++;
            maxLen = max(maxLen, j - i + 1);
            j++;
        }


        return maxLen;
    }

};

