class Solution {
public:
    long long maxProduct(vector<int>& a) {
        int n=a.size();
        int mx1=0,mx2=0;
        for(int i=0;i<n;i++)
        {
            if(a[i]<0)
            {
                a[i]*=-1;
            }
            if(a[i]>mx1)
            {
                mx2=mx1;
                mx1=a[i];
            }
            else if(a[i]>mx2)
            {
                mx2=a[i];
            }
        }


        long long int ans=1;
        ans=(long long)mx1*mx2*100000*1ll;
        return ans;
        
    }
};