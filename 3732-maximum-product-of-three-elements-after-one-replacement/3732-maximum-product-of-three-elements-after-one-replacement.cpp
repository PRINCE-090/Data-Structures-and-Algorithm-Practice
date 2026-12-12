class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int limit = 1e5;
       long long p1 = abs(1LL * nums[n-1] * nums[n-2]);
       long long p2 = abs(1LL * nums[0] * nums[1]);
       long long p3 = abs(1LL * nums[0] * nums[n-1]);

       return max({p1,p2,p3}) * limit;

    }
};