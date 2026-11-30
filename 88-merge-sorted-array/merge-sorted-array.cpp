class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int tl = (m + n) - 1;
        while (m > 0 && n > 0) {
            if (nums1[m - 1] > nums2[n - 1]) {
                nums1[tl] = nums1[m - 1];
                tl--;
                m--;
            } else {
                nums1[tl] = nums2[n - 1];
                tl--;
                n--;
            }
        }
        while (m > 0) {
            nums1[tl] = nums1[m - 1];
            tl--;
            m--;
        }
        while (n > 0) {
            nums1[tl] = nums2[n - 1];
            tl--;
            n--;
        }
    }
};