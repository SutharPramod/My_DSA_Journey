# LeetCode 30. Substring with Concatenation of All Words

## Problem Statement

You are given a string `s` and a list of words `words`, where every word in the list has the exact same length. A valid concatenated string is formed by joining all the words in `words` together in any order, using each word exactly once (matching their frequencies in `words`) and with no extra characters in between.

Your task is to find all starting indices in `s` where such a valid concatenated substring begins. The indices can be returned in any order.

## Input

- `s`: A non-empty string consisting of lowercase English letters.
- `words`: A list of non-empty strings, all having identical length, also consisting of lowercase English letters.

## Output

- A list of integers representing every starting index in `s` where a substring formed by concatenating a permutation of all words in `words` occurs.

## Constraints

- `1 <= s.length <= 10^4`
- `1 <= words.length <= 5000`
- `1 <= words[i].length <= 30`
- All strings in `words` have the exact same length.
- `s` and each `words[i]` contain only lowercase English letters.

## Examples

### Example 1

Input:
```text
s = "catdogfoxcat"
words = ["dog", "cat"]
```

Output:
```text
[0]
```

**Explanation:** Each word has length `3`, so we are looking for substrings of length `6`. The substring starting at index `0` is `"catdog"`, which is a concatenation of `"cat"` and `"dog"`. No other substring of length `6` contains both `"dog"` and `"cat"`.

### Example 2

Input:
```text
s = "ababab"
words = ["ab", "ab"]
```

Output:
```text
[0, 2]
```

**Explanation:** Each word has length `2` and there are `2` words, giving a target length of `4`. The substring `"abab"` appears at index `0` and again at index `2` (overlapping with the first match). Both are valid because `"ab"` appears twice in `words`.

## Approach

Since every word in `words` has the same length `wordLen`, any valid concatenated substring will consist of `numWords` consecutive chunks of size `wordLen`, for a total window length of `numWords * wordLen`.

Instead of checking every index independently from scratch, we can use a **Sliding Window** combined with a **Hash Map**, grouped by starting offset:

1. **Handle Edge Cases:** If `s` is shorter than `numWords * wordLen`, no valid substring can exist, so return an empty list.
2. **Count Target Frequencies:** Store the frequency of every word in `words` inside a hash map `wordCount`.
3. **Iterate Over Word-Length Offsets:** Because we step through `s` in increments of `wordLen`, a single pass starting at index `0` only inspects indices `0, wordLen, 2 * wordLen, ...`. To cover every possible starting index in `s`, we run the sliding window `wordLen` times, starting from each `offset` in `0` to `wordLen - 1`.
4. **Slide the Window:** For each `offset`:
   - Maintain `left` and `right` pointers, a `windowCount` hash map, and a `count` of matched words currently inside the window.
   - Extract the next chunk `w` of size `wordLen` at `right`, and advance `right` by `wordLen`.
   - If `w` is not in `wordCount`, no valid concatenation can include `w`. Clear `windowCount`, reset `count` to `0`, and move `left` directly to `right`.
   - If `w` is in `wordCount`, increment `windowCount[w]` and `count`. If `windowCount[w]` exceeds `wordCount[w]`, shrink the window from the `left` in steps of `wordLen` until the excess count is removed.
   - Whenever `count == numWords`, the window `[left, right)` is a valid concatenation; record `left` in the result.

## Complexity Analysis

**Time Complexity:** `O(n * wordLen)`, where `n` is the length of `s` and `wordLen` is the length of each word. There are `wordLen` starting offsets, and for each offset, the `left` and `right` pointers traverse `s` in steps of `wordLen` (at most `n / wordLen` chunks each). Extracting and hashing a substring of length `wordLen` takes `O(wordLen)` time, yielding `O(wordLen * (n / wordLen) * wordLen) = O(n * wordLen)`.

**Space Complexity:** `O(numWords * wordLen)` to store the word frequencies in `wordCount` and `windowCount`, excluding the space required for the output list.

## Key Concepts

- **Sliding Window:** Expanding and shrinking a contiguous range `[left, right)` in constant-word-step increments avoids redundant re-evaluations.
- **Hash Map (Frequency Counting):** Tracks required word counts versus current window word counts in `O(wordLen)` average time per lookup.
- **Modulo / Offset Grouping:** Running `wordLen` independent word-aligned passes ensures all starting alignments in `s` are covered efficiently.
