class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int exp = 1;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==exp){
                exp++;
            } else if(nums[i]>exp){
                return exp;
            }
        }
        return exp;
    }
};