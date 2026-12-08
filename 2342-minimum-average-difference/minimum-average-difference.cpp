class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long temp = 0;
        long long mini = LLONG_MAX;
        int index = 0;

        for (int i = 0; i < n; i++) {
            temp += nums[i];

            long long leftAvg = temp / (i + 1);

            long long rightAvg = (i == n - 1) ? 0 : (sum - temp) / (n - i - 1);

            long long ans = abs(leftAvg - rightAvg);

            if (ans < mini) {
                mini = ans;
                index = i;
            }
        }

        return index;
    }
};