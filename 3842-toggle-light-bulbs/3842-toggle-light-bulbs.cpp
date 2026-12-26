class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        int n = bulbs.size();
        vector<int>mp(101,0);
        for(int x : bulbs){
            mp[x]++;
        }
        for(int i = 1;i<=100;i++){
            if(mp[i] %2 == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};