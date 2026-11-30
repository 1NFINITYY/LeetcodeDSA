class Solution {
public:

    bool check(vector<int>& nums, int& k,int mid){
        int count=0;
        int n=nums.size();
        int currsum=0;

        for(int i=0;i<n;i++){
            if(nums[i]>mid){
                return false;
            }
            if(nums[i]+currsum>mid){
                currsum=nums[i];
                count++;
            }
            else{
                currsum+=nums[i];
            }
        }

        if(count>k-1){
            return false;
        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int sum=0;
        for(auto i:nums){
            sum+=i;
        }

        int low=0;
        int high=sum;
        int ans=0;

        while(low<=high){
            int mid=low+((high-low)/2);

            if(check(nums,k,mid)){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }

        return ans;
    }
};