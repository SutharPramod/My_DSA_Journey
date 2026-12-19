# LeetCode 844. Backspace String Compare

## Problem Statement

Given two strings `s` and `t`, determine whether they produce the exact same text when typed into a text editor that supports a backspace key. In these strings, the hash symbol (`'#'`) acts as a backspace character, meaning it erases the most recently typed non-deleted character immediately before it.

If a backspace character appears when the editor is currently empty (no characters left to erase), it has no effect and the text remains empty. Return `true` if both strings evaluate to the same final text, or `false` otherwise.

## Input

- Two strings `s` and `t` consisting only of lowercase English letters (`'a'`–`'z'`) and the `'#'` character.

## Output

- A boolean value (`true` or `false`) indicating whether the processed versions of `s` and `t` are identical.

## Constraints

- `1 <= s.length, t.length <= 200`
- `s` and `t` contain only lowercase English letters and `'#'` characters.

## Examples

### Example 1

Input: `s = "xy#z"`, `t = "xzz#"`

Output: `true`

**Explanation:** In `s`, `'#'` deletes `'y'`, leaving `"xz"`. In `t`, `'#'` deletes the second `'z'`, also leaving `"xz"`. Both strings produce the same final text.

### Example 2

Input: `s = "p#q#"`, `t = "r#"`

Output: `true`

**Explanation:** In `s`, both `'p'` and `'q'` are erased, leaving an empty string `""`. In `t`, `'r'` is erased, also leaving `""`. Since both result in empty strings, they are equal.

### Example 3

Input: `s = "m#n"`, `t = "n#m"`

Output: `false`

**Explanation:** After processing backspaces, `s` becomes `"n"` while `t` becomes `"m"`. Because `"n"` and `"m"` are different, the output is `false`.

## Approach

A straightforward way to solve this problem is to simulate typing each string using a stack or a temporary string, pushing letters and popping when encountering `'#'`. However, that requires `O(N + M)` extra space.

We can optimize space to `O(1)` by scanning both strings **from right to left** using two pointers:

1. Initialize two pointers, `i` at the end of `s` (`s.length() - 1`) and `j` at the end of `t` (`t.length() - 1`).
2. Maintain two counters, `skipS` and `skipT`, to track how many upcoming characters need to be skipped due to encountered `'#'` characters.
3. While either `i >= 0` or `j >= 0`:
   - Move `i` backward until it lands on the next valid (non-deleted) character in `s`, or goes below `0`:
     - If `s[i] == '#'`, increment `skipS` and decrement `i`.
     - Else if `skipS > 0`, decrement `skipS` and decrement `i` (this character is erased).
     - Else, stop at this valid character.
   - Do the same for `j` in `t` using `skipT`.
   - Compare the characters at `s[i]` and `t[j]`:
     - If both pointers are valid (`i >= 0` and `j >= 0`) and `s[i] != t[j]`, return `false`.
     - If one pointer is valid while the other has gone past the start (`(i >= 0) != (j >= 0)`), the final strings have different lengths, so return `false`.
   - Decrement both `i` and `j` to look for the next pair of valid characters.
4. If the loop finishes without mismatches, return `true`.

## Complexity Analysis

**Time Complexity:** `O(N + M)`, where `N` is the length of `s` and `M` is the length of `t`. Each character in both strings is visited at most once.

**Space Complexity:** `O(1)`, since only a constant number of integer pointers and counters are used regardless of input size.

## Key Concepts

- Two Pointers (Reverse Traversal)
- String Manipulation
- Space Optimization (`O(1)` auxiliary memory)
