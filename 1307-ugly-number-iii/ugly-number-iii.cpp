class Solution {
public:

    int solve(int x,int& a,int& b,int& c){
        int ans=0;

        ans+=x/a;
        ans+=x/b;
        ans+=x/c;
        ans-=x/lcm((long long)a,(long long)b);
        ans-=x/(lcm((long long)c,(long long)b));
        ans-=x/(lcm((long long)a,(long long)c));
        ans+=x/(lcm((long long)lcm((long long)a,(long long)b),(long long)c));

        return ans;
    }

    int solve(int x,int& a,int& b){
        int ans=0;

        ans+=x/a;
        ans+=x/b;
        ans-=x/(lcm((long long)a,(long long)b));

        return ans;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        int x=3;

        if(a>b) swap(a,b);
        if(b>c) swap(c,b);
        if(a>b) swap(a,b);

        if(c%b==0||c%a==0) x--;
        if(b%a==0){
            x--;
            swap(b,c);
        } 

        int low=1;
        int high=INT_MAX;

        while(low<=high){
            int mid=low+((high-low)/2);

            double value;

            if(x==3) value=solve(mid,a,b,c);
            if(x==2) value=solve(mid,a,b);
            if(x==1){
                value=mid/a;
            } 

            if(value==n&&(mid%a==0||mid%b==0||mid%c==0)){
                return mid;
            }
            else if(value<n){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }

        return 0;
    }
};
