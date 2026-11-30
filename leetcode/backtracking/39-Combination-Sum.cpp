class Solution {
public:
    void solve(int n,vector<int> a,vector<int> t,int target,int i,vector<vector<int>> &ans,int sum)
    {
        if(sum>target)
        {
            return;
        }
        if(sum==target  )
        {
            ans.push_back(t);
            return;
        }

        

        for(int j=i;j<n;j++)
        {
            t.push_back(a[j]);
            solve(n,a,t,target,j,ans,sum+a[j]);
            t.pop_back();
        }
        

    }
    vector<vector<int>> combinationSum(vector<int>& a, int target) {
        vector<vector<int>> ans;
        int n=a.size();
        vector<int> t;
        int sum=0;
        int i=0;
        // for(int j=0;j<n;j++)
        // {
            solve(n,a,t,target,i,ans,sum);
        // }
        return ans;
    }
};