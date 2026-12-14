# LeetCode 599. Minimum Index Sum of Two Lists

## Problem Statement

You are given two arrays of strings, `list1` and `list2`, where every string within each individual array is unique. Your goal is to identify all strings that appear in both arrays and have the smallest possible sum of their zero-based indices.

Specifically, if a string `s` appears at position `i` in `list1` and at position `j` in `list2`, its index sum is `i + j`. You need to return a list of every shared string that achieves the minimum index sum across all shared strings. The returned strings may be arranged in any order.

## Input

- `list1`: A list of unique strings.
- `list2`: A second list of unique strings.

## Output

- An array of strings containing all common elements from `list1` and `list2` that yield the minimum index sum.

## Constraints

- `1 <= list1.length, list2.length <= 1000`
- `1 <= list1[i].length, list2[i].length <= 30`
- Each string in `list1` and `list2` consists solely of English letters and space characters (`' '`).
- All strings in `list1` are distinct.
- All strings in `list2` are distinct.
- At least one string is guaranteed to exist in both `list1` and `list2`.

## Examples

### Example 1

```text
Input: list1 = ["Cafe", "Bistro", "Diner", "Bakery"], list2 = ["Grill", "Bakery", "Diner", "Cafe"]
Output: ["Cafe"]
```

**Explanation:**
- `"Cafe"` is at index `0` in `list1` and index `3` in `list2`, giving an index sum of `0 + 3 = 3`.
- `"Diner"` is at index `2` in `list1` and index `2` in `list2`, giving an index sum of `2 + 2 = 4`.
- `"Bakery"` is at index `3` in `list1` and index `1` in `list2`, giving an index sum of `3 + 1 = 4`.

The smallest index sum is `3`, so `["Cafe"]` is returned.

### Example 2

```text
Input: list1 = ["Alpha", "Beta", "Gamma"], list2 = ["Beta", "Alpha", "Delta"]
Output: ["Alpha", "Beta"]
```

**Explanation:**
- `"Alpha"` appears at `0` in `list1` and `1` in `list2` (`0 + 1 = 1`).
- `"Beta"` appears at `1` in `list1` and `0` in `list2` (`1 + 0 = 1`).

Both `"Alpha"` and `"Beta"` tie for the minimum index sum of `1`, so both are returned (order does not matter).

## Approach

Instead of comparing every pair of strings from `list1` and `list2` using nested loops, we can use a hash map to achieve linear-time lookup:

1. **Space Optimization:** Swap the references if `list1` is longer than `list2` so that we always build our hash map using the smaller list.
2. **Store Indices:** Create a hash map (`unordered_map<string, int>`) mapping each string in the smaller list to its index.
3. **Track Minimum Sum:** Initialize `minSum` to a very large value (such as `INT_MAX`) and an empty result array `result`.
4. **Scan the Second List:** Iterate through the second list with index `j`:
   - Since all indices are non-negative, if `j > minSum`, no further string can produce an index sum smaller than or equal to `minSum`, so we can stop early.
   - Check if the current string exists in the hash map.
   - If it does, compute `currentSum = map[str] + j`.
   - If `currentSum < minSum`, update `minSum = currentSum`, clear `result`, and insert the current string.
   - Else if `currentSum == minSum`, append the current string to `result`.
5. **Return Result:** Return `result`.

## Complexity Analysis

**Time Complexity:** `O((N + M) * L)` on average, where `N` and `M` are the lengths of `list1` and `list2`, and `L` is the average length of a string (for hashing and string comparisons). In terms of element count alone, this is `O(N + M)` average time.

**Space Complexity:** `O(min(N, M) * L)` to store the strings and indices of the smaller list in the hash map (excluding the space required for the output list).

## Key Concepts

- Hash Map (`unordered_map`) for `O(1)` average-time index lookups
- Array traversal and index tracking
- Early termination pruning when the current index exceeds the best sum found so far
