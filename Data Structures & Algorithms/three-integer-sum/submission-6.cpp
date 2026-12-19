class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> ans;

        unordered_map<int,int> mp;
        map<vector<int>, int> mpv;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        //sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int target = -1*(nums[i]+nums[j]);
                if(mp.find(target)!=mp.end()){
                    if((nums[i]==target || nums[j]==target) &&
                         mp[target]== i || mp[target]==j){
                        continue;
                    }
                    vector<int> v(3);
                    v[0]=nums[i];
                    v[1]=nums[j];
                    v[2]=target;
                    sort(v.begin(),v.end());
                    if(mpv.find(v)==mpv.end()){
                        ans.push_back(v);
                        mpv[v]++;
                    }
                    
                }
            }
        }

        return ans;

        
    }
};
