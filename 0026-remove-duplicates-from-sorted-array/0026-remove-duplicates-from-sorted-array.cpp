class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int p1=0;
        int cnt=1;
        for(int i=1;i<n;i++){
            if(nums[p1]==nums[i]){
                continue;
            }

            else{
                nums[p1+1]=nums[i];
                p1++;
                cnt++;
            }
        }
        return cnt;
        
    }
};