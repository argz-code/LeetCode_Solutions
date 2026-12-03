//q 704
//well normal binary search is easy...so here i will do recursive binary search
//T.C=O(logn)
class Solution {
public:
    int binarysearch(vector<int>& nums, int target,int start,int end){
        if(start<=end){
            int mid=start+(end-start)/2;
            if(nums[mid]<target){
                return binarysearch(nums,target,mid+1,end);
            }
            else if(nums[mid]>target){
                return binarysearch(nums,target,start,mid-1);
            }
            else{
                return mid;
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int start=0,end=nums.size()-1;
        return binarysearch(nums,target,start,end);
    }
};
