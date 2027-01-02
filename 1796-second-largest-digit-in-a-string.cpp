class Solution {
public:
    int secondHighest(string s) {
        int ln = -1;
        int sln = -1;
        for(int i = 0; i < s.length(); i++){
            if(!(isdigit(s[i]))){
                continue;
            }
            int x = s[i] - '0';
            if(x > ln){
                sln = ln;
                ln = x;
            }
            else if(x < ln && x > sln){
                sln = x;
            }
                
        }
        return sln;
    }
};