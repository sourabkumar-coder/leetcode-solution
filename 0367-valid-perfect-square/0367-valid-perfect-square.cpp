class Solution {
public:
    bool isPerfectSquare(int num) {
        long long low=1;
        long long high=num;
        while(low<=high){
            long long guess=low+(high-low)/2;
            if(guess*guess==num){
                return true;
            }
            else if(guess*guess<num){
                low=guess+1;

            }
            else{
                high=guess-1;
            }
        }
        return false;

    }
};