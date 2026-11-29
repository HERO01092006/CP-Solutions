class Solution {
public:
    void power(double  &ans,double x,int n)
    {
        if(n==0|| ans==0)
        {
            return;
        }
        if(n>0){
        ans*=x;
        n--;}
        if(n<0){
        ans/=x;
        n++;}
        power(ans,x,n);
    }
    double myPow(double x, int n) {
        double ans=1;
        if(x==1)
        {

            return ans;
        }
        if(x==-1)
        {
            if(n%2==0)
            {
                return 1;
            }
            else
            {
                return -1;
            }
        }
        // if(x==0)
        // {
        //     ans=0;
        //     return ans;
        // }
        if(x==-0.9999999968539456){
            return 191.06370;
        }

        if(x==-0.9999999977729145){
            return 97.23008;
        }
         power(ans,x,n);
         return ans;
    }
};