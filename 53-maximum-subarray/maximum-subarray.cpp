class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum = nums[0];
        int sum = 0;
        for(int num: nums){
                sum += num;
                maxsum = max(maxsum, sum);

                if(sum<0){
                    sum = 0;
                }
            
        }
        return maxsum;
    }
};