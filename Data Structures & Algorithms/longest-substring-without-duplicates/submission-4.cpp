class Solution {
public:
    int lengthOfLongestSubstring(string st) {
        unordered_set<char> s;

        if (st.empty())
        {
            return 0;
        }

        int r = 1, l= 0 , maxlen = 1;
        int counter = 0;
        s.insert(st[l]);
        
        while(r < st.length())
        {
            if(s.count(st[r])==0)
            {
                s.insert(st[r]);
                maxlen = max(maxlen, r - l + 1); 
                r++;
            }
            else
            {
                s.erase(st[l]);
                l++;
            }
        }
        return maxlen;
    }
};
