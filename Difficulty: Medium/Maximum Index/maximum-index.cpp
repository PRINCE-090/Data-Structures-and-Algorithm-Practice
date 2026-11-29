class Solution {
  public:
    int maxIndexDiff(vector<int>& arr) {
        int n = arr.size();
        vector<int>left(n) , right(n);
        left[0] = arr[0], right[n-1] = arr[n-1];
        for(int i = 1;i<n;i++){
            left[i] = min(left[i-1],arr[i]);
        }       
        for(int j = n-2;j>=0;j--){
            right[j] = max(right[j+1],arr[j]);
        }
        int i = 0, j = 0,maxdiff = 0;
        while(i < n && j < n){
            if(left[i] <= right[j]){
              maxdiff = max(maxdiff,j-i);
              j++;
            }
            else{
                i++;
            }
        }
        return maxdiff;
    }
};