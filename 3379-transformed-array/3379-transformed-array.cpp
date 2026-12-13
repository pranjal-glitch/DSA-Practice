
class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {

        int n = nums.size();

        vector<int> result(n);

        for (int i = 0; i < n; i++) {

            // Calculate the destination index
            int newIndex = ((i + nums[i]) % n + n) % n;

            // Store the value at the destination
            result[i] = nums[newIndex];
        }
        return result;
    }
};
