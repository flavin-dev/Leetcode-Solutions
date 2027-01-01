class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int maxi=INT_MIN;
        vector<int>ans;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
            
        }
        for(auto it:mp){
            if(it.second>floor(n/3)){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};