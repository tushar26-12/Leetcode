class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int i = 0;
        while(i<nums.size()-1){
            if(nums[i] == nums[i+1]){
                nums[i] *=2;
                nums[i+1] = 0;
                i++;
            }
            else i++;
        }
        int k=0;
        for(int j=0;j<nums.size();j++){
            if(nums[j]!=0) swap(nums[k++],nums[j]);
        }
        
        return nums;
    }
};