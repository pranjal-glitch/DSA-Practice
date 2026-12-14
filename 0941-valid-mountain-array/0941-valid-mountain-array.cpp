
class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();
        int i = 0;

        // Step 1: Check increasing sequence
        while (i + 1 < n && arr[i] < arr[i + 1]) {
            i++;
        }

        // Peak cannot be the first or last element
        if (i == 0 || i == n - 1) {
            return false;
        }

        // Step 2: Check decreasing sequence
        while (i + 1 < n && arr[i] > arr[i + 1]) {
            i++;
        }

        // Must reach the last element
        return i == n - 1;
    }
};
