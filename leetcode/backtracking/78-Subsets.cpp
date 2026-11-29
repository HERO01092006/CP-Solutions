class Solution {
public:
    void solve (vector<int> nums,int i,int n, vector<int> a,vector<vector<int>> &ans)
    {
        if(i==n)
        {
            ans.push_back(a);
            return;
        }
        solve(nums,i+1,n,a,ans);
        a.push_back(nums[i]);
        solve(nums,i+1,n,a,ans);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int> a;
        solve(nums,0,n,a,ans);
        return ans;
    }
};