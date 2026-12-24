class Solution {
public:
    int arrangeCoins(int n) {
        long long  low=0;
        long long high=n;
        int res=0;
        while(low<=high){
            long long guess=low+(high-low)/2;
            long long coins=guess*(guess+1)/2;
            if(coins==n){
                return guess;
            }
            else if(coins<n){
                res=guess;
                low=guess+1;

            }
            else{
                high=guess-1;
            }

        }
        return res;
        
    }
};