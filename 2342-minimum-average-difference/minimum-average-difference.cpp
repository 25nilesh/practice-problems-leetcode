class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        vector<long long> prefix(n);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        long long ans=LLONG_MAX;
        int idx=0;
        for(int i=0;i<n;i++){
            long long avg1=prefix[i]/(i+1);
            long long avg2=0;
            if(i!=n-1){
                avg2=(prefix[n-1]-prefix[i])/(n-i-1);
            }
            long long diff=abs(avg1-avg2);
            if(diff<ans){
                ans=diff;
                idx=i;
            }
        }
        return idx;
    }
};