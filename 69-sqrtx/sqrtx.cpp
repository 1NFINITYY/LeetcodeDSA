class Solution {
public:
    int mySqrt(int y) {
        if(y==1) return 1;

        long long x=y;

        int low=1;
        int high=x/2;

        int ans=0;

        while(low<=high){
            double mid=low+((high-low)/2);
            
            double sq=x/mid;

            if(sq==mid){
                return mid;
            }

            if(sq>mid){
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