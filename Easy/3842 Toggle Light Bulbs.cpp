/*
    Leetcode Link : https://leetcode.com/problems/toggle-light-bulbs/
*/

// Approach : Sort and Calculate
// TC : O(nlogn)
// SC : O(1)

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        sort(bulbs.begin(), bulbs.end());

        vector<int> ans;

        for(int i = 0; i < n;) {
            if(i < n - 1 && bulbs[i] == bulbs[i+1]) {
                i += 2;
                continue;
            }
            else {
                ans.push_back(bulbs[i]);
                i++;
            }
        }

        return ans;
    }
};