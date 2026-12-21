class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;

        for(int num : nums){
            counts[num]++;
        }

        vector<vector<int>> buckets(nums.size() + 1);
        for(auto& [num, freq]:counts){
            buckets[freq].push_back(num);
        }

        vector<int>result;
        int count = buckets.size()-1;
        while((int)result.size()<k&&count>=0){
            for(int num: buckets[count]){
                result.push_back(num);
                if((int)result.size()==k) break;
            }
            count--;
        }
        return result;
    }
};