class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int left=m-1;
        int right=n;
        while(left>=0 && right<n)
        {
            if(nums1[left]>nums2[right])
            {
                swap(nums1[left],nums2[right]);
                left--;
                right++;
            }
            else
            {
                break;
            }
        }
        sort(nums1,nums1+m);
        sort(nums2,nums2+n);
    }
};