# 4264. First Matching Character From Both Ends

## 🔗 Original Problem

[LeetCode - First Matching Character From Both Ends](https://leetcode.com/problems/first-matching-character-from-both-ends/)

---

## 📝 Problem Statement

You are given a string `s` of length `n` consisting of lowercase English letters.

Return the smallest index `i` such that `s[i] == s[n - i - 1]`.

If no such index exists, return -1.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">s = "abcacbd"</span>

**Output:** <span class="example-io">1</span>

**Explanation:**

At index `i = 1`, `s[1]` and `s[5]` are both `'b'`.

No smaller index satisfies the condition, so the answer is 1.
</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">s = "abc"</span>

**Output:** <span class="example-io">1</span>

**Explanation:**

​​​​​​​At index `i = 1`, the two compared positions coincide, so both characters are `'b'`.

No smaller index satisfies the condition, so the answer is 1.
</div>

**Example 3:**

<div class="example-block">

**Input:** <span class="example-io">s = "abcdab"</span>

**Output:** <span class="example-io">-1</span>

**Explanation:**

​​​​​​​For every index `i`, the characters at positions `i` and `n - i - 1` are different.

Therefore, no valid index exists, so the answer is -1.
</div>

---

## 📌 Constraints

</strong>

	- `1 <= n == s.length <= 100`

	- `s` consists of lowercase English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 4264                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 8.7 MB                    |
| Memory Beats    | 97.88%                    |
| Submission Date | Dec 4, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Two Pointers
* String

---

## 📚 Related Topics

* None

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(1)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
