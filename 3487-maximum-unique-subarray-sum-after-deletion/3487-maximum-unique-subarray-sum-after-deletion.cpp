class Solution {
public:
    int maxSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int s=0;
        for(int i=0;i<nums.size();i++){
            if(i==0 || nums[i]!=nums[i-1])s+=max(nums[i],0);
        }
        if(s==0)s=nums[nums.size()-1];
        return s;
    }
};