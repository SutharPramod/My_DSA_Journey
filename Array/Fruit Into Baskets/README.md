# LeetCode 904. Fruit Into Baskets

## Problem Statement

You are visiting a farm that has a single row of fruit trees arranged from left to right. The trees are represented by an integer array `fruits` where `fruits[i]` is the type of fruit produced by the `i`-th tree.

You have two baskets, and each basket can only hold a single type of fruit. There is no limit on the amount of fruit each basket can hold. You start at any tree of your choice and move to the right, collecting exactly one fruit from every tree you pass. However, you must stop as soon as you encounter a tree with a fruit type that cannot fit into either of your two baskets.

Return the maximum number of fruits you can collect.

## Input

- `fruits`: A vector of integers where `fruits[i]` denotes the fruit type on tree `i`.

## Output

- An integer representing the maximum length of a contiguous subarray containing at most two distinct fruit types.

## Constraints

- `1 <= fruits.length <= 10^5`
- `0 <= fruits[i] < fruits.length`

## Examples

### Example 1

Input: `fruits = [1, 2, 1]`

Output: `3`

**Explanation:** We can harvest from all 3 trees because there are only two unique fruit types (`1` and `2`).

### Example 2

Input: `fruits = [0, 1, 2, 2]`

Output: `3`

**Explanation:** We can harvest from the subarray `[1, 2, 2]`. Starting from index 0 would give us three distinct types (`0`, `1`, `2`), which is invalid.

### Example 3

Input: `fruits = [1, 2, 3, 2, 2]`

Output: `4`

**Explanation:** We can harvest from the subarray `[2, 3, 2, 2]`.

## Approach

The problem boils down to finding the length of the longest contiguous subarray containing at most **2** distinct elements.

We can solve this efficiently using the **Sliding Window** (Two Pointers) technique:

1. Maintain a window `[left, right]` and a hash map to record the frequencies of each fruit type currently inside the window.
2. Expand the window by moving `right` from `0` to `fruits.length - 1` and updating the frequency of `fruits[right]`.
3. If the number of unique fruit types in the hash map exceeds `2`, shrink the window from the left by decrementing the count of `fruits[left]` and incrementing `left`. Remove fruit types from the map once their frequency drops to `0`.
4. At each step where the window is valid (at most 2 distinct types), calculate the window size `right - left + 1` and update the maximum fruit count.
5. Return the maximum count after traversing the entire array.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(N)$, where $N$ is the number of trees in `fruits`. Each element is added to and removed from the hash map at most once.

**Space Complexity:** $\mathcal{O}(1)$, since the hash map stores at most 3 distinct fruit types at any given point during the execution.

## Key Concepts

- Array Processing
- Sliding Window Technique
- Frequency Counting / Hash Map
