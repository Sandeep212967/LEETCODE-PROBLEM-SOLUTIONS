class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        // Step 1: Count frequency of each string
        for (string s : arr) {
            freq[s]++;
        }

        // Step 2: Find the kth distinct string
        for (string s : arr) {
            if (freq[s] == 1) {
                k--;

                if (k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};