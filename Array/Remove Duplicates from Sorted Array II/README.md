# LeetCode 80. Remove Duplicates from Sorted Array II

## Problem Statement

Given an integer array sorted in non-decreasing order, modify the array in-place so that every distinct value appears **at most twice**. The original relative ordering of the elements must be preserved.

Because the array cannot be resized directly in-place to a smaller capacity in many languages, place the retained elements in the first `k` positions of the array and return `k`. The values stored beyond index `k - 1` do not matter.

All modifications must be done in-place using only `O(1)` extra memory.

## Input

- `nums`: A vector/array of integers sorted in non-decreasing order (`nums[0] <= nums[1] <= ... <= nums[n - 1]`).

## Output

- Return an integer `k` representing the number of elements kept in the modified array.
- The first `k` slots of `nums` must hold the final valid sequence.

## Constraints

- `1 <= nums.length <= 3 * 10^4`
- `-10^4 <= nums[i] <= 10^4`
- `nums` is sorted in non-decreasing order.

## Examples

### Example 1

Input: `nums = [0, 0, 0, 1, 2, 2, 2, 2, 3]`

Output: `6`, `nums = [0, 0, 1, 2, 2, 3, _, _, _]`

**Explanation:** The value `0` appears three times, so only two copies are kept. `1` appears once and is kept. `2` appears four times, so two copies are discarded. `3` appears once and is kept. The valid prefix has length `6` (`[0, 0, 1, 2, 2, 3]`).

### Example 2

Input: `nums = [5, 5, 6, 6, 7]`

Output: `5`, `nums = [5, 5, 6, 6, 7]`

**Explanation:** Every element appears at most twice already, so no elements are removed and the returned length is `5`.

## Approach

Since the input array is already sorted, identical elements are always grouped together contiguously. We can use the **Two Pointers** technique to overwrite unwanted duplicates in a single pass:

1. **Base Case:** If the array has `2` or fewer elements, no value can appear more than twice, so return `nums.size()` immediately.
2. **Initialize Write Pointer:** Start a write index `k = 2`, because the first two elements of the array can always be kept regardless of whether they are equal or distinct.
3. **Scan with Read Pointer:** Iterate a read index `i` from `2` to `nums.size() - 1`:
   - Compare the current element `nums[i]` with `nums[k - 2]`, which is the element two positions behind the next write slot in the valid prefix.
   - Because the valid prefix `nums[0 ... k - 1]` is sorted and contains at most two copies of any value, `nums[i] == nums[k - 2]` implies `nums[k - 2] == nums[k - 1] == nums[i]`, meaning two copies of `nums[i]` are already included.
   - Therefore, if `nums[i] != nums[k - 2]`, it is safe to keep `nums[i]`: assign `nums[k] = nums[i]` and increment `k`.
4. **Return Result:** After scanning all elements, `k` equals the length of the modified array prefix.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `nums`. Each element is visited once by the read pointer.

**Space Complexity:** `O(1)`, as the array is modified in-place using only a few integer variables.

## Key Concepts

- **Two Pointers (Read/Write Pointers):** Separating the scanning index from the placement index to filter an array in-place.
- **Sorted Array Properties:** Leveraging contiguous grouping of duplicate values to check frequency in `O(1)` time by looking back `2` positions (`k - 2`).
- **In-Place Array Modification:** Achieving `O(1)` auxiliary space without allocating a secondary array.
