/*
    Leetcode Link : https://leetcode.com/problems/minimum-lights-to-illuminate-a-road
*/

// Approach : Difference Array + Greedy
// TC : O(n)
// SC : O(n)

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1, 0);

        for(int i = 0; i < n; i++) {
            int v = lights[i];
            if(v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                diff[r+1] -= 1;
            }
        }

        diff[n] += 1;

        int curr  = 0, result = 0;
        int l = 0;
        for(int i = 0; i <= n; i++) {
            curr += diff[i];
            if(curr > 0) {
                result += (l + 2) / 3;
                l = 0;
            }
            else {
                l++;
            }
        }

        return result;   
    }
};