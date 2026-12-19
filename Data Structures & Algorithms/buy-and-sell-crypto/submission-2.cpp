class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n= nums.size();
        int ans=0;
        int i=0,j=1;

        while(i<j && j<n){
            
            if(nums[i]>nums[j]){
                 i=j;
            }
            else{
                ans = max(ans,nums[j]-nums[i]);
            }
            j++;

        }
        return ans;
    }
};
