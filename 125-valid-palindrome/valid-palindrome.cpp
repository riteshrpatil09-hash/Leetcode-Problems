class Solution {
public:
    bool isPalindrome(string s) {
        string filt;

        for(char c: s){
            if(isalnum(c)){
                filt += tolower(c);
            }
        }

        int right = filt.length()-1;
        int left = 0;

        while(left<right){
            if(filt[left]!=filt[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};