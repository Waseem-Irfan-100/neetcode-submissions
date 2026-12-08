class Solution {
public:
    int characterReplacement(string s, int k) {
        array<int, 26> freq{};
        int left = 0;
        int maxLength = 0;
        int n = static_cast<int>(s.size());

        for(int right = 0 ; right < n ; right++)
        {
            freq[s[right] - 'A']++;
            int maxFreq = *max_element(freq.begin() , freq.end());

            while(right - left +1 - maxFreq> k)
            {
                freq[s[left]- 'A']--;
                left++;
                maxFreq = *max_element(freq.begin() , freq.end());
            }
            maxLength = max(maxLength , right - left +1);
        }
        return maxLength;
    }
};
