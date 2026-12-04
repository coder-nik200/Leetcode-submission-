class Solution {
public:
    int getSum(vector<int>& arr, int value) {
        int sum = 0;

        for (int i = 0; i < arr.size(); i++) {
            sum += min(arr[i], value);
        }

        return sum;
    }

    int findBestValue(vector<int>& arr, int target) {
        int low = 0;
        int high = 0;

        for (int i = 0; i < arr.size(); i++) {
            high = max(high, arr[i]);
        }

        int ans = 0;
        int minDiff = INT_MAX;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int sum = getSum(arr, mid);
            int diff = abs(sum - target);

            if (diff < minDiff) {
                minDiff = diff;
                ans = mid;
            } else if (diff == minDiff) {
                ans = min(ans, mid);
            }

            if (sum < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return ans;
    }
};