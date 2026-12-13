class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1;i<n;i+=2){
            char prev = s[i-1];
            char newWord = prev + (s[i] - '0');
            s[i] = newWord;
        }
        return s;
    }
};