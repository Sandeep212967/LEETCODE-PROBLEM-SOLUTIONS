class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         vector<bool> on(101, false);

        // Toggle each bulb
        for (int bulb : bulbs) {
            on[bulb] = !on[bulb];
        }

        // Collect bulbs that are ON
        vector<int> result;

        for (int i = 1; i <= 100; i++) {
            if (on[i]) {
                result.push_back(i);
            }
        }

        return result;
  
    }
};