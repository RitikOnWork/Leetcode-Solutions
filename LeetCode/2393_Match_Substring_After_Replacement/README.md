# 2393. Match Substring After Replacement

## 🔗 Original Problem

[LeetCode - Match Substring After Replacement](https://leetcode.com/problems/match-substring-after-replacement/)

---

## 📝 Problem Statement

You are given two strings `s` and `sub`. You are also given a 2D character array `mappings` where `mappings[i] = [old<sub>i</sub>, new<sub>i</sub>]` indicates that you may perform the following operation **any** number of times:

	- **Replace** a character `old<sub>i</sub>` of `sub` with `new<sub>i</sub>`.

Each character in `sub` **cannot** be replaced more than once.

Return `true`* if it is possible to make *`sub`* a substring of *`s`* by replacing zero or more characters according to *`mappings`. Otherwise, return `false`.

A **substring** is a contiguous non-empty sequence of characters within a string.

---

## 💡 Examples

**Example 1:**

**Input:** s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
**Output:** true
**Explanation:** Replace the first 'e' in sub with '3' and 't' in sub with '7'.
Now sub = "l3e7" is a substring of s, so we return true.</pre>

**Example 2:**

**Input:** s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
**Output:** false
**Explanation:** The string "f00l" is not a substring of s and no replacements can be made.
Note that we cannot replace '0' with 'o'.
</pre>

**Example 3:**

**Input:** s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
**Output:** true
**Explanation:** Replace the first and second 'e' in sub with '3' and 'd' in sub with 'b'.
Now sub = "l33tb" is a substring of s, so we return true.

</pre>

---

## 📌 Constraints

</strong>

	- `1 <= sub.length <= s.length <= 5000`

	- `0 <= mappings.length <= 1000`

	- `mappings[i].length == 2`

	- `old<sub>i</sub> != new<sub>i</sub>`

	- `s` and `sub` consist of uppercase and lowercase English letters and digits.

	- `old<sub>i</sub>` and `new<sub>i</sub>` are either uppercase or lowercase English letters or digits.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 2393                    |
| Difficulty      | Hard                    |
| Language        | C++                     |
| Runtime         | 87 ms                    |
| Beats           | 87.95%                    |
| Memory          | 21.1 MB                    |
| Memory Beats    | 66.27%                    |
| Submission Date | Dec 9, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Hash Table
* String
* String Matching

---

## 📚 Related Topics

* [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/)
* [Number of Subarrays That Match a Pattern II](https://leetcode.com/problems/number-of-subarrays-that-match-a-pattern-ii/)

---

## 📈 Complexity

* **Time Complexity:** O(n²)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
