class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        vector<vector<int>> all = intervals;
        all.push_back(newInterval);

        sort(all.begin(), all.end());

        vector<vector<int>> ans;
        ans.push_back(all[0]);

        for(int i=0; i<all.size(); i++){
            auto& prev = ans.back();
            auto& curr = all[i];

            if(curr[0]<=prev[1]){
                prev[0] = min(prev[0], curr[0]);
                prev[1] = max(prev[1], curr[1]);
            } else{
                ans.push_back(curr);
            }
        }
        return ans;
    }
};