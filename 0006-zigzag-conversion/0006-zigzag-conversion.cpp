class Solution {
public:
    string convert(string s, int numRows) {

        if (numRows==1 || numRows >= s.length())
            return s;

        vector<string> rows(numRows, "");
        int row = 0;
        int dir = 1;
        for (int i=0; i < s.length(); i++){
            char c = s[i];
            rows[row] += c;
            if (row==0){
                dir = 1;
            }
            else if(row==numRows-1){
                dir = -1;
            }
            row += dir;
        }
        string lsts = "";
        for(int i=0; i<rows.size(); i++){
            lsts += rows[i];
            
        }
        
        return lsts;     
    }
};