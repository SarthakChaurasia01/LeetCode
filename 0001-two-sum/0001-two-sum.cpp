class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans=nums;
        vector<int> fin;
        sort(nums.begin(),nums.end());
        int low=0,high=nums.size()-1;
        while(low<high){
            if(nums[low]+nums[high]==target){
                break;
            }
            else if(nums[low]+nums[high]<target){
                low++;
            }
            else{
                high--;
            }
        }
        for(int i=0;i<ans.size();i++){
            if(ans[i]==nums[low] || ans[i]==nums[high]){
                fin.push_back(i);
            }
        }
        return fin;
    }
};