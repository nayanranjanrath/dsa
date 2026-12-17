class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                left[i] = left[i - 1] + 1;
        }
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, left[i - 1] + 1);
            if (i < n - 1) ans = max(ans, right[i + 1] + 1);
            if (i == 0 || i == n - 1) continue;

            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) continue;

            int d = gap / 2;
            int len = 3;
            if (i > 1 && nums[i - 1] - nums[i - 2] == d) len += left[i - 1] - 1;
            if (i < n - 2 && nums[i + 2] - nums[i + 1] == d) len += right[i + 1] - 1;
            ans = max(ans, len);
        }
        return ans;
    }
};

// approch understand 
// here left is prefix and right is sufix 


// Intuition
// The first thing that comes to mind is, which element should we modify and what should we modify it to?

// Instead of actually modifying every element and checking the longest arithmetic subarray again and again, what if we already knew how long the arithmetic subarrays on either side of an element were?

// Consider the following example:

// nums = [9, 7, 5, 10, 1]
// We can clearly see that [9, 7, 5] is already an arithmetic subarray with a common difference of -2.

// Now, if we change 10 to 3, we can extend this subarray and even merge it with the element on the right!

// [9, 7, 5, 10, 1]
//            ↓
// [9, 7, 5,  3, 1]
// So, for every element, there are basically 3 possibilities:

// Modify it to extend the arithmetic subarray on its left.
// Modify it to extend the arithmetic subarray on its right.
// Modify it to connect the arithmetic subarrays on both sides.
// But how do we know the lengths of the arithmetic subarrays on either side efficiently?

// This is where prefix and suffix arrays come in!

// Approach
// 1. Compute the prefix and suffix arrays
// Let's maintain two arrays:

// pref[i]: Length of the longest arithmetic subarray ending at index i.
// suff[i]: Length of the longest arithmetic subarray starting at index i.
// Initially, we can fill both arrays with 2 since any two consecutive elements form an arithmetic subarray.

// The only exceptions are pref[0] and suff[n - 1], which will be 1.

// While computing these arrays, we simply check whether the difference between consecutive elements remains the same.

// If it does, extend the existing arithmetic subarray.
// Otherwise, start a new arithmetic subarray of length 2.
// For example:

// nums = [9, 7, 5, 10, 1]
// pref = [1, 2, 3,  2, 2]
// suff = [3, 2, 2,  2, 1]
// Now we can get the length of the arithmetic subarray on either side of any element in O(1) time!

// 2. Try modifying each element
// For every index i, let:

// l = pref[i - 1] (length of the arithmetic subarray on the left).
// r = suff[i + 1] (length of the arithmetic subarray on the right).
// There are two cases to consider.

// Case 1: Extend either side
// This one's pretty straightforward.

// Since we can replace the current element with any integer, we can always modify it to extend either the left or the right arithmetic subarray by one element.

// ans = max(ans, l + 1, r + 1)
// This also takes care of modifying the first or the last element of the array.

// Case 2: Try merging both sides
// This is the interesting part!

// Suppose we have:

// [..., a, x, b, ...]
// We want to modify x such that a, x and b form an arithmetic subarray.

// For that to happen:

// x - a = b - x

// 2x = a + b

// x = (a + b) / 2
// So, the common difference would be:

// d = (b - a) / 2
// But wait! We can only replace an element with an integer.

// Therefore, if b - a is odd, it is impossible to connect both sides.

// For example:

// [2, ?, 8] → [2, 5, 8]  (Possible)
// [2, ?, 7] → [2, 4.5, 7] (Not possible)
// Now that we've found a possible common difference d, can we simply take l + r + 1 as our answer?

// Not yet!

// We also need to make sure that the arithmetic subarrays on both sides have the same common difference d.

// Consider this example:

// [1, 3, 5, ?, 11, 14, 17]
// To connect 5 and 11, we must replace ? with 8.

// [1, 3, 5, 8, 11, 14, 17]
// But notice that:

// The left subarray [1, 3, 5] has a common difference of 2.
// The right subarray [11, 14, 17] has a common difference of 3.
// Our required common difference is 3.
// So, we cannot include the entire left subarray. We can only include its last element (5).

// However, we can include the entire right subarray!

// [1, 3, | 5, 8, 11, 14, 17 |]
// Hence, the length of the resulting arithmetic subarray is 5.

// This is why:

// If the common difference on the left doesn't match d, we set l = 1.
// If the common difference on the right doesn't match d, we set r = 1.
// Finally, we update our answer:

// ans = max(ans, l + r + 1)
// And that's pretty much it! We don't even have to actually modify any element in the array.

// Complexity
// Time complexity: O(n)

// We traverse the array 3 times:

// To compute the prefix array.
// To compute the suffix array.
// To try modifying each element.
// Each traversal takes O(n) time.

// Space complexity: O(n)

// We use two additional arrays, pref and suff, each of size n.