# LeetCode 3084. Find the Grid of Region Average

## Problem Statement
You are given an `m x n` grid of integers `image` representing an image, and an integer `threshold`.

We define a **region** as a `3 x 3` subgrid. A region is valid if the absolute difference between any two horizontally or vertically adjacent pixels in the region is less than or equal to `threshold`.

Find a grid of the same dimensions as `image`, where each cell $(i, j)$ is replaced by the average of all the valid regions that $(i, j)$ belongs to.

- If a cell belongs to multiple valid regions, its value is the **floor** of the average of the averages of those regions.
- If a cell does not belong to any valid region, its value remains the same as in `image`.

## Input
- `image`: A 2D vector of integers of size `m x n`.
- `threshold`: An integer representing the maximum allowed absolute difference between adjacent pixels.

## Output
- A 2D vector of integers representing the resulting image grid.

## Constraints
- `m == image.length`
- `n == image[i].length`
- `3 <= m, n <= 500`
- `0 <= image[i][j] <= 255`
- `0 <= threshold <= 255`

## Examples
### Example 1
Input: `image = [[5,6,7],[8,9,10],[11,12,13]]`, `threshold = 1`
Output: `[[5,6,7],[8,9,10],[11,12,13]]`
**Explanation:** The entire grid forms a valid region since all adjacent differences are at most `1`. The average of the region is `9`, so every cell in that region gets updated (or stays the same if it equals the average).