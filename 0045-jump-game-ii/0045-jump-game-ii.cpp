class Solution {
public:
    int jump(vector<int>& nums) {
        int jump = 0;
        int maxReach = 0;
        int end = 0;

        for (int i = 0; i < nums.size() - 1; i++) {
            maxReach = max(maxReach, i + nums[i]);

            if (i == end) {
                jump++;
                end = maxReach;
            }
        }

        return jump;
    }
};