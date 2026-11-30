class Solution {
public:
    int mySqrt(int y) {
        if(y==1) return 1;

        long long x=y;

        int low=1;
        int high=x/2;

        int ans=0;

        while(low<=high){
            int mid=low+((high-low)/2);

            long long sq=(long long) mid*mid;

            if(sq==x){
                return mid;
            }

            if(sq<x){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }

        return ans;
    }
};