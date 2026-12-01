class Solution {
private:

    bool isPalindrome(string& s, int l, int r) {
        while(l < r) {
            if (s[l]!=s[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
public:
    string longestPalindrome(string s) {
        string rev = "";
        for (int i=0; i < s.length(); i++) {
            for (int j=i; j < s.length(); j++) {
                if (isPalindrome(s, i, j)) {
                    if (j-i+1 > rev.length()) {
                        rev = s.substr(i,j-i+1);
                    }
                }

            }

        }
        return rev;
    }
};

