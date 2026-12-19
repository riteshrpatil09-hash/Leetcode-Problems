class Solution {

    bool canShip(const vector<int>& weight, int days, int cap){
    int day = 1, curr = 0;
    for(int w: weight){
        if(curr+w>cap){
            curr = w;
            day++;
        }
        else{
            curr+=w;
        }
    }
    return day <= days;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = 0, high=0;
        for(int w: weights){
            low = max(low, w);
            high += w;
        }

        int ans =0;

        while(low<=high){
            int cap = low+(high-low)/2;
            if(canShip(weights, days, cap)){
                ans = cap;
                high = cap - 1;
            }
            else{
                low = cap+1;
            }
        }
        return ans;
    }
};


  