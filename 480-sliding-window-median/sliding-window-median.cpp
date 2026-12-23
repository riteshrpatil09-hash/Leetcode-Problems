class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        vector<double> res;
        multiset<int> lo, hi;
        
        for (int i = 0; i < nums.size(); i++) {
           
            lo.insert(nums[i]);
            hi.insert(*lo.rbegin());
            lo.erase(prev(lo.end()));

            
            if (hi.size() > lo.size()) {
                lo.insert(*hi.begin());
                hi.erase(hi.begin());
            }

            
            if (i >= k) {
                int out = nums[i - k];
                if (out <= *lo.rbegin()) {
                    lo.erase(lo.find(out));
                } else {
                    hi.erase(hi.find(out));
                }

                if (hi.size() > lo.size()) {
                    lo.insert(*hi.begin());
                    hi.erase(hi.begin());
                } else if (lo.size() > hi.size() + 1) {
                    hi.insert(*lo.rbegin());
                    lo.erase(prev(lo.end()));
                }
            }

            
            if (i >= k - 1) {
                if (k % 2 == 1) {
                    res.push_back(*lo.rbegin());
                } else {
                    res.push_back(((double)*lo.rbegin() + *hi.begin()) / 2.0);
                }
            }
        }
        
        return res;
    }        
};