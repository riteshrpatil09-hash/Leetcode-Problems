class Solution {
    public int findDuplicate(int[] nums) {
        HashMap<Integer, Integer> map = new HashMap<> ();
        for(int val:nums){
            if(map.containsKey(val)){
                return val;
            }
            else{
                map.put(val,0);
            }
        }
        return -1;
    }
}