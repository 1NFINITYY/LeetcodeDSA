class Solution {
public:

    void solve(vector<vector<int>>& ans,vector<int>& currnums,vector<int>& nums,int i,int& n){
        if(i==n){
            ans.push_back(currnums);
            return;
        }

        //dont take
        solve(ans,currnums,nums,i+1,n);

        //take
        currnums.push_back(nums[i]);
        solve(ans,currnums,nums,i+1,n);
        currnums.pop_back();

        return;
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();

        vector<vector<int>> ans;
        vector<int> currnums;

        solve(ans,currnums,nums,0,n);

        return ans;
    }
};