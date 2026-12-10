class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> tp;
        vector<int> ans;

        // for(int i=0;i<nums.size();i++){
        //     tp[nums[i]]=i;
        // }
        for(int i=0;i<nums.size();i++){
            int temp=target-nums[i];
            if(tp.contains(temp)){
                ans.push_back(tp[temp]);
                ans.push_back(i);
                break;
            }
            else{
                tp[nums[i]]=i;
            }
        }
        return ans;
    }
};
