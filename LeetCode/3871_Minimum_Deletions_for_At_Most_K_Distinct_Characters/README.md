# 3871. Minimum Deletions for At Most K Distinct Characters

## 🔗 Original Problem

[LeetCode - Minimum Deletions for At Most K Distinct Characters](https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/)

---

## 📝 Problem Statement

You are given a string `s` consisting of lowercase English letters, and an integer `k`.

Your task is to delete some (possibly none) of the characters in the string so that the number of **distinct** characters in the resulting string is **at most** `k`.

Return the **minimum** number of deletions required to achieve this.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">s = "abc", k = 2</span>

**Output:** <span class="example-io">1</span>

**Explanation:**

	- `s` has three distinct characters: `'a'`, `'b'` and `'c'`, each with a frequency of 1.

	- Since we can have at most `k = 2` distinct characters, remove all occurrences of any one character from the string.

	- For example, removing all occurrences of `'c'` results in at most `k` distinct characters. Thus, the answer is 1.

</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">s = "aabb", k = 2</span>

**Output:** <span class="example-io">0</span>

**Explanation:**

	- `s` has two distinct characters (`'a'` and `'b'`) with frequencies of 2 and 2, respectively.

	- Since we can have at most `k = 2` distinct characters, no deletions are required. Thus, the answer is 0.

</div>

**Example 3:**

<div class="example-block">

**Input:** <span class="example-io">s = "yyyzz", k = 1</span>

**Output:** <span class="example-io">2</span>

**Explanation:**

	- `s` has two distinct characters (`'y'` and `'z'`) with frequencies of 3 and 2, respectively.

	- Since we can have at most `k = 1` distinct character, remove all occurrences of any one character from the string.

	- Removing all `'z'` results in at most `k` distinct characters. Thus, the answer is 2.

</div>

---

## 📌 Constraints

</strong>

	- `1 <= s.length <= 16`

	- `1 <= k <= 16`

	- `s` consists only of lowercase English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 3871                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 9.3 MB                    |
| Memory Beats    | 60.35%                    |
| Submission Date | Dec 22, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Hash Table
* String
* Greedy
* Sorting
* Counting

---

## 📚 Related Topics

* None

---

## 📈 Complexity

* **Time Complexity:** O(n log n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
