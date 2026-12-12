class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>res;
        vector<int>ans;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                res.push_back(grid[i][j]);
            }
        }
        sort(res.begin(),res.end());
        int miss=-1,rep=-1;
        if(res[0]!=1){
            miss=1;
        }
        for(int i=1;i<res.size();i++){
            if(res[i]==res[i-1]){
                rep=res[i];
            }
            else if(res[i]-res[i-1]>1){
                miss=res[i-1]+1;
            }
        }
        if(miss==-1){
            miss=pow(grid.size(),2);
        }
        return {rep,miss};

    }
};