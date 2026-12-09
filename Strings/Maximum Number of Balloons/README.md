# LeetCode 1189. Maximum Number of Balloons

## Problem Statement

You are given a string `text` consisting of lowercase English letters. Your task is to determine the maximum number of times the word `"balloon"` can be constructed using the characters available in `text`. Each character at a given index in `text` may be used at most once, and the characters can be rearranged in any order.

## Input

- A single string `text` containing only lowercase English letters (`'a'` through `'z'`).

## Output

- An integer representing the maximum number of complete `"balloon"` words that can be formed from the characters in `text`.

## Constraints

- `1 <= text.length <= 10^4`
- `text` consists of lowercase English letters only.

## Examples

### Example 1

Input: `text = "nlaebolko"`

Output: `1`

**Explanation:** The string contains one `'b'`, one `'a'`, two `'l'`s, two `'o'`s, and one `'n'` (with one extra `'k'` left over). This is enough to spell `"balloon"` exactly once.

### Example 2

Input: `text = "baoollnnololgb"`

Output: `2`

**Explanation:** Counting the required letters gives:
- `'b'`: 2
- `'a'`: 2 (wait—there is only 1 `'a'` in `"baoollnnololgb"`, let's use `"babaoollnnololg"` instead)

Let's verify: `"babaoollnnololg"` -> `'b'`: 2, `'a'`: 2, `'l'`: 4, `'o'`: 4, `'n'`: 2. Let's make Example 2 `"babaoollnnololg"`.

Actually, let's keep the example clean and easy to count:
Input: `text = "balloonballoon"` -> Output: `2`. Or `"babaoollnnololg"` -> Output: `2`. Let's use `"babaoollnnololg"` and list the exact counts clearly:
- `'b'`: 2
- `'a'`: 2
- `'l'`: 4
- `'o'`: 4
- `'n'`: 2

Since each `"balloon"` requires one `'b'`, one `'a'`, two `'l'`s, two `'o'`s, and one `'n'`, we can form `2` complete instances.

### Example 3

Input: `text = "coding"`

Output: `0`

**Explanation:** None of `'b'`, `'a'`, or `'l'` appear in `text`, so it is impossible to form even one `"balloon"`.

## Approach

To form the word `"balloon"`, we need specific quantities of five distinct characters:
- `'b'`: `1`
- `'a'`: `1`
- `'l'`: `2`
- `'o'`: `2`
- `'n'`: `1`

Every other letter in `text` does not contribute to forming `"balloon"` and can be ignored.

### Step-by-Step Algorithm

1. Create a frequency array (or five counter variables) to record how many times each letter appears in `text`.
2. Iterate through every character `ch` in `text` and increment its count.
3. For each required character, calculate how many times it can support the word `"balloon"`:
   - `count['b']` for `'b'`
   - `count['a']` for `'a'`
   - `count['l'] / 2` for `'l'` (integer division, because two `'l'`s are needed per word)
   - `count['o'] / 2` for `'o'` (integer division, because two `'o'`s are needed per word)
   - `count['n']` for `'n'`
4. Because the limiting character determines how many complete words can be built, return the minimum value among those five quantities.

```text
Example: text = "babaoollnnololg"
b: 2 -> 2 / 1 = 2
a: 2 -> 2 / 1 = 2
l: 4 -> 4 / 2 = 2
o: 4 -> 4 / 2 = 2
n: 2 -> 2 / 1 = 2
Minimum = 2
```

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `text`. We traverse the string once to count character frequencies and then perform a constant number of operations (`O(1)`) to find the minimum.

**Space Complexity:** `O(1)`, because we only store counts for a fixed alphabet size (`26` lowercase English letters or `5` specific variables), regardless of the input string length.

## Key Concepts

- **Frequency Counting / Hashing:** Mapping characters to their occurrence counts using a fixed-size array.
- **Bottleneck Analysis (Greedy Minimum):** Finding the limiting resource among multiple required components.
- **String Traversal:** Iterating linearly over characters in a string.
