class Solution {
  public:
    void rearrange(vector<int> &arr) {
        int n = arr.size();
        vector<int>pos, neg;
        for(int a : arr){
            if(a >= 0){
                pos.push_back(a);
            }
            else{
                neg.push_back(a);
            }
        }
        int i = 0, j = 0, k= 0;
        bool positive = true;
        while(i < pos.size() && j < neg.size()){
            if(positive == true){
                arr[k] = pos[i];
                k++;
                i++;
                positive = false;
            }
            else{
                positive = true;
                arr[k] = neg[j];
                k++;
                j++;
            }
        }
        while(i < pos.size()){
            arr[k] = pos[i];
            k++;
            i++;
        }
        while(j < neg.size()){
            arr[k] = neg[j];
            k++;
            j++;
        }
       
        
        
    }
};