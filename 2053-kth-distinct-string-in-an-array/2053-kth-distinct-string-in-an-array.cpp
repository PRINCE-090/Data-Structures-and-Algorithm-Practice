class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        int cnt = 0,j = 0;
        for(int i = 0;i<n;i++){
            string s = arr[i];
            for(j = 0;j<n;j++){
                if(i == j) continue;
                if(s == arr[j]) break;
            }
            if(j == n) cnt++;
            if(cnt == k) return s;
        }
        return "";
    }
};