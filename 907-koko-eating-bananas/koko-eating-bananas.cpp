int isPossibleToEat(int speed, const vector<int>& arr, int hrs){
    long long count = 0;
    int len = arr.size();

    for(int i=0; i<len; i++){
        count += (arr[i]+speed-1)/speed;
    }
    return count<=hrs;
}

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high= *max_element(piles.begin(), piles.end());
        int ans = high;

        while(low<=high){
            int mid = low +(high-low)/2;

            if(isPossibleToEat(mid, piles, h)){
                ans = mid;
                high = mid-1;
            } else{
                low = mid +1;
            }
        }
        return ans;
    }
};
