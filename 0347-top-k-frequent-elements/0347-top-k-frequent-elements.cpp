class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        priority_queue<pair<int,int>>maxq;
        vector<int>res;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto x:mp){
            maxq.push({x.second,x.first});
        }
        for(int i=0;i<k;i++){
            auto x=maxq.top();
            res.push_back(x.second);
            maxq.pop();
        }
        return res;
    }
};