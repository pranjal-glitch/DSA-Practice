
class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq;
        unordered_map<int, int> first;
        unordered_map<int, int> last;

        int degree = 0;
        int ans = nums.size();

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];

            freq[num]++;

            if (first.find(num) == first.end()) {
                first[num] = i;
            }

            last[num] = i;

            degree = max(degree, freq[num]);
        }

        for (auto it : freq) {
            if (it.second == degree) {
                int len = last[it.first] - first[it.first] + 1;
                ans = min(ans, len);
            }
        }

        return ans;
    }
};
