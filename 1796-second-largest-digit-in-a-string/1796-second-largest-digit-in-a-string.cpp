class Solution {
public:
    int secondHighest(string s) {
        int fLargest = -1, sLargest = -1;
        for(char ch : s){
            int elem = ch - '0';
            if(elem < 10){
                if(elem > fLargest){
                  sLargest = fLargest;
                  fLargest = elem;
                }
                else if(elem > sLargest  && elem != fLargest){
                  sLargest = elem;
                }    
            }
        }
        return sLargest;

    }
};