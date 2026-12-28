/*
    Leetcode Link : https://leetcode.com/problems/shifting-letters/description/
*/

// Approach : Difference Array
// TC : O(n)
// SC : O(n)

class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.length();
        vector<long long> diff(n+1, 0);

        for (int i = 0; i < n; i++) {
            diff[0] += shifts[i];
            diff[i + 1] -= shifts[i];
        }

        long long curr = 0;

        for (int i = 0; i < n; i++) {
            curr += diff[i];
            s[i] = 'a' + ((s[i] - 'a' + curr) % 26 + 26) % 26;
        }

        return s;
    }
};