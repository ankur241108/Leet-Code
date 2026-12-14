class Solution {
public:

    void reverse(int begin,int end,vector<int>&nums){

            while(begin<=end){
                swap(nums[begin],nums[end]);
                begin++;
                end--;
            }

            return;
    }

    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
            k=k%n;

        reverse(0,n-k-1,nums);
        reverse(n-k,n-1,nums);
        reverse(0,n-1,nums);

        return;
    
    }
};