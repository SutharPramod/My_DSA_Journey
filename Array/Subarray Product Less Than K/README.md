# LeetCode 713. Subarray Product Less Than K

## Problem Statement

Given a sequence of positive integers `nums` and a target integer `k`, determine the total number of contiguous subarrays whose element product is strictly smaller than `k`.

A subarray is defined as a contiguous, non-empty slice of elements from the original array.

## Input

- `nums`: A vector of positive integers.
- `k`: A non-negative integer representing the strict upper bound on the subarray product.

## Output

Return a single integer representing the count of contiguous subarrays where the product of all elements in the subarray is strictly less than `k`.

## Constraints

- `1 <= nums.length <= 3 * 10^4`
- `1 <= nums[i] <= 1000`
- `0 <= k <= 10^6`

## Examples

### Example 1

Input: `nums = [2, 5, 3, 6]`, `k = 35`

Output: `8`

**Explanation:** The contiguous subarrays with a product strictly less than `35` are:
- Single elements: `[2]` (product `2`), `[5]` (product `5`), `[3]` (product `3`), `[6]` (product `6`)
- Length 2: `[2, 5]` (product `10`), `[5, 3]` (product `15`), `[3, 6]` (product `18`)
- Length 3: `[2, 5, 3]` (product `30`)

Subarrays `[5, 3, 6]` (product `90`) and `[2, 5, 3, 6]` (product `180`) are excluded because their products are not strictly less than `35`. Thus, there are `8` valid subarrays.

### Example 2

Input: `nums = [4, 2, 7]`, `k = 1`

Output: `0`

**Explanation:** Since every element in `nums` is at least `1`, the product of any non-empty subarray is at least `1`. No subarray can have a product strictly less than `1`.

## Approach

Because all numbers in `nums` are positive, multiplying by additional elements never decreases the running product, and dividing out elements from the front never increases it. This monotonic property allows us to use a **Sliding Window** (two-pointer) technique in linear time:

1. **Handle the edge case:** If `k <= 1`, immediately return `0` because the product of positive integers (`>= 1`) can never be strictly less than `1`.
2. **Initialize pointers and state:** Set `left = 0`, `product = 1`, and `count = 0`.
3. **Expand the window:** Iterate `right` from `0` to `nums.size() - 1`, multiplying `product` by `nums[right]`.
4. **Shrink the window if invalid:** While `product >= k`, divide `product` by `nums[left]` and increment `left` to shrink the window from the left until the product is once again strictly less than `k`.
5. **Count valid subarrays:** Once the window `[left, right]` has a valid product `< k`, every subarray ending at `right` and starting at any index from `left` to `right` is also valid. There are exactly `right - left + 1` such subarrays, so add `right - left + 1` to `count`.
6. **Return the result:** After scanning the entire array, return `count`.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `nums`. Both `left` and `right` pointers traverse the array at most once, so each element is multiplied and divided at most one time.

**Space Complexity:** `O(1)`, as only a constant amount of extra space is used for pointers and accumulators.

## Key Concepts

- Sliding Window
- Two Pointers
- Contiguous Subarray Counting
- Monotonicity of Positive Products
