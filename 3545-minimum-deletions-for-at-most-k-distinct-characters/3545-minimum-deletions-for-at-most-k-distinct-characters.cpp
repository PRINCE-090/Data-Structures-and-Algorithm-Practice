class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>arr(26,0);
        for(int i = 0;i<n;i++){
            arr[s[i] - 'a']++;
        }
        int cnt = 0;
        for(int i = 0;i<26;i++){
            if(arr[i] != 0) cnt++;
        }
        if(cnt <= k) return 0;
        int ans = 0;
        sort(arr.begin(),arr.end(),greater<int>());
        for(int i = k;i<26;i++){
            if(arr[i] != 0){
                ans+= arr[i];
            }
            if(arr[i] == 0) break;
        }
        return ans;
    }
};