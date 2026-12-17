/*3872. Longest Arithmetic Sequence After Changing At Most One Element
You are given an integer array nums.

A subarray is arithmetic if the difference between consecutive elements in the subarray is constant.

You can replace at most one element in nums with any integer. Then, you select an arithmetic subarray from nums.

Return an integer denoting the maximum length of the arithmetic subarray you can select.

Example 1:

Input: nums = [9,7,5,10,1]

Output: 5

Explanation:

Replace nums[3] = 10 with 3. The array becomes [9, 7, 5, 3, 1].
Select the subarray [9, 7, 5, 3, 1], which is arithmetic because consecutive elements have a common difference of -2.
Example 2:

Input: nums = [1,2,6,7]

Output: 3

Explanation:

Replace nums[0] = 1 with -2. The array becomes [-2, 2, 6, 7].
Select the subarray [-2, 2, 6, 7], which is arithmetic because consecutive elements have a common difference of 4.

Constraints:

4 <= nums.length <= 105
1 <= nums[i] <= 105*/

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int> diff(n-1);
        for(int i=0;i<n-1;i++)
        {
            diff[i]=nums[i+1]-nums[i];
        }
        vector<int> left(n-1,1),right(n-1,1);
        for(int i=1;i<n-1;i++)
        {
            if(diff[i]==diff[i-1])
                left[i]=left[i-1]+1;
        }
        for(int i=n-3;i>=0;i--)
        {
            if(diff[i]==diff[i+1])
                right[i]=right[i+1]+1;
        }
        int ans=1;
        for(int i=0;i<n-1;i++)
        {
            ans=max(ans,min(n,left[i]+2));
        }
        for(int i=0;i<n-2;i++)
        {
            long long sum=(long long)diff[i]+diff[i+1];
            if(sum%2!=0)
                continue;
            long long d=sum/2;
            int l=0,r=0;
            if(i>0 && diff[i-1]==d)
                l=left[i-1];
            if(i+2<n-1 && diff[i+2]==d)
                r=right[i+2];
            ans=max(ans,l+2+r+1);
        }
        return ans;
    }
};