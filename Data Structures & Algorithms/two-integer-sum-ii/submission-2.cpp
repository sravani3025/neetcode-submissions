class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        // unordered_map<int,int> mp;

         vector<int> v(2,-1);
        // for(int i=0;i<nums.size();i++){
        //     mp[nums[i]]=i;
        // }

        // for(int i=0;i<nums.size();i++){
        //     if(mp.find(target-nums[i])!=mp.end() && i!=mp[target-nums[i]]){
        //         v[0]=min(i,mp[target-nums[i]])+1;
        //         v[1]=max(i,mp[target-nums[i]])+1;
        //         return v;
        //     }
        // }

        int i=0, j = nums.size()-1;

        while(i<j){
            if(nums[i]+nums[j]>target){
                j--;
            }
            else if(nums[i]+nums[j]<target){
                i++;
            }
            else {
                v[0]=i+1;
                v[1]=j+1;
                return v;
            }
        }
        return v;
    }
};
