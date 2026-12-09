class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // became 2.5 hrs, 6 ball ek jagah daal paate ho ki nahi
        vector<int> freq1(26,0);
        vector<int> freq2(26,0);
        int n = s1.length();
        int m = s2.length();
        if(m<n) return false;
        for(int i=0; i<n; i++)
        {
           freq1[s1[i]-'a']++;
        }

        int i,j;
        for(int k=0; k<n; k++)
        {
            freq2[s2[k]-'a']++;
        }
        if(freq1 == freq2) return true;

        i=0;
        j=n;
        while(j<m && i<m)
        {
            freq2[s2[j]-'a']++;
            freq2[s2[i]-'a']--;
            j++;
            i++;
            if(freq2 == freq1) return true;
        }

        return false;

    }

};