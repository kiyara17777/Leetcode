class Solution {
public:
    void set(vector<int> &nums,int index,vector<int>&curr,vector<vector<int>>&res){
        res.push_back(curr);

        for(int i=index;i<nums.size();i++){
            curr.push_back(nums[i]);
            set(nums,i+1,curr,res);

            curr.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>result;
        vector<int>curr;
        set(nums,0,curr,result);
        return result;
    }
};