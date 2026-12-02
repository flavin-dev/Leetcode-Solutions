class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long maxi=1;
        int zcnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0)
            zcnt++;
            else
            maxi*=nums[i];
        }
        vector<int>res(nums.size());
        for(int i=0;i<nums.size();i++){
            if(zcnt>1){
                res[i]=0;
            }
            else if(zcnt==1){
                if(nums[i]==0){
                    res[i]=maxi;
                }
                else{
                    res[i]=0;
                }
            }
            else{
                res[i]=maxi/nums[i];
            }
        }
        return res;
    }
};