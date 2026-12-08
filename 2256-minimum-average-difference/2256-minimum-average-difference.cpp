class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ts=0, ls=0;
        int n=nums.size();

        for(int i=0;i<n;i++)
            ts+=nums[i];

        int ans=0;
        long long mini=LLONG_MAX;

        for(int i=0;i<n;i++){
            ls+=nums[i];

            long long rs=ts-ls;

            long long leftAvg=ls/(i+1);
            long long rightAvg=(i==n-1)?0:rs/(n-i-1);

            long long diff=abs(leftAvg-rightAvg);

            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }

        return ans;
    }
};