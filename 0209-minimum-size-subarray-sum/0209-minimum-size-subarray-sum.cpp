class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, right = 0, sum_of_cur_win = 0, res = INT_MAX;

        for(right=0; right<nums.size(); right++){
            sum_of_cur_win += nums[right];

            while(sum_of_cur_win >= target){
                res = min(res, right-left+1);
                sum_of_cur_win -= nums[left];
                left++;
            }
        }
        return res == INT_MAX ? 0:res;
    }
};