class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n<m) return "";

        map<char,int> countT, window;
        int have = 0, need;
        for(char c: t)
        {
            countT[c]++;
        }

        need = countT.size();
        int l,r;
        l = r = 0;
        int minLen = INT_MAX;
        pair<int,int> res = {-1, -1};

        for(r=0; r<n; r++)
        {
            char c = s[r];
            window[c]++;

            if(countT.count(c) && countT[c] == window[c]){
                have++;
            }

            while(have == need)
            {
                int len = (r - l + 1);
                if(len < minLen)
                {
                    res = {l, r};
                    minLen = len;
                }

                window[s[l]]--;
                if(countT.count(s[l]) && countT[s[l]] > window[s[l]])
                {
                    have--;
                } 
                l++;
            }
        }

        if(minLen == INT_MAX) return "";
        
        return s.substr(res.first, minLen);
    }
};
