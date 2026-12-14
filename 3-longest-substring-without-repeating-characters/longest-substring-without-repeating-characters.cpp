class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        unordered_set<char> st;

        int left = 0;
        int right = 0;
        int maxLen = 0;

        while (right < s.length()) {

            // If duplicate found, remove characters
            // from the left side
            while (st.find(s[right]) != st.end()) {
                st.erase(s[left]);
                left++;
            }

            // Insert current character
            st.insert(s[right]);

            // Update maximum length
            maxLen = max(maxLen, right - left + 1);

            right++;
        }

        return maxLen;
    }
};