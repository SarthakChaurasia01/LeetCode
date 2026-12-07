class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int max=nums[nums.size()-1];
        int second_max=nums[0];
        int third_max=nums[0];
        for(int i=0;i<nums.size();i++){
            if(nums[i]>second_max && nums[i] != max){
                second_max=nums[i];
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]>third_max && nums[i] != max && nums[i]!=second_max){
                third_max=nums[i];
            }
        }
        if(second_max==third_max)return max;
        return third_max;
       
    }
};