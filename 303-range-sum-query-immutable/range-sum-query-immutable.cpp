class NumArray {
    
    vector<long long> p;

public:
    
    NumArray(vector<int>& nums) {
        int n = nums.size();
        p.assign(n+1, 0);

        for(int i=0; i<n; i++){
            p[i+1] = p[i] + nums[i];
        }
    }
    
    
    long long sumRange(int left, int right) {
        return p[right+1]- p[left];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */