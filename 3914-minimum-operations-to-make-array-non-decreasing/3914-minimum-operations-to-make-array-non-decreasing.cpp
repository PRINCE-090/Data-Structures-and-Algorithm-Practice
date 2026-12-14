class Solution {
public:
    long long minOperations(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        for(int i = 1;i<n;i++){
            if(nums[i] < nums[i-1]){
                sum += nums[i-1] - nums[i];
            }
        }
        return sum;
    }
};