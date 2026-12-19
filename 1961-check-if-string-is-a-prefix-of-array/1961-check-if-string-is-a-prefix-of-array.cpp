class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int m = s.size(), k = 0;
        for(int i = 0;i<n;i++){
            string word = words[i];
            int j = 0, p = word.size();
            while(k < m && j < p){
                if(word[j] != s[k]){
                    return false;
                }
                k++;
                j++;

            }
            if(k == m && j == p) return true;
        }
        return false;
    }
};