class Solution {
public:
    
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }

        vector<int> v;
        for(auto i:mp){
           v.push_back(i.first);
        }

        sort(v.begin(), v.end(), [&](int i, int j) {
    return mp[i] > mp[j];
});

         vector<int> v2;
        for(int i=0;i<k;i++){
            v2.push_back(v[i]);
        }

        return v2;
    }
};
