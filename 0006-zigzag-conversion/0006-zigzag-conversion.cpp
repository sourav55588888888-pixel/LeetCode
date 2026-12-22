class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= s.length()){

            return s;
        }
        vector<string> row(numRows);
        int currrow = 0;
        bool down = false;

       for(int i=0;i<s.length();i++){
        row[currrow] +=s[i];
        if(currrow==0 || currrow==numRows-1){
        down=!down;}
        if(down){
        currrow++;}

        else{
        currrow--;
       }
       }
       string ans= "";
       for(int i=0;i<numRows;i++){
        ans+=row[i];
       }
       return ans;
    }
};