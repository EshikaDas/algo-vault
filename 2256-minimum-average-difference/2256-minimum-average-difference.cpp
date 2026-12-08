
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int count = nums.size();
        long long tot_sum = 0;

        for(int i = 0; i < count; i++) {
            tot_sum += nums[i];
        }

        long long sum = 0;
        long long ans = LLONG_MAX;
        int fin = 0;

        for(int i = 0; i < count; i++) {
            sum += nums[i];

            long long left = sum / (i + 1);
            long long right = 0;

            if(i != count - 1) {
                right = (tot_sum - sum) / (count - i - 1);
            }

            long long res = abs(left - right);

            if(res < ans) {
                ans = res;
                fin = i;
            }
        }

        return fin;
    }
};
