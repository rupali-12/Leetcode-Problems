class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0; i<s.length(); i+=2){
            char currCh = s[i];
            int num = s[i+1]-'0';
            s[i+1] = currCh + num;
        }
        return s;
    }
};