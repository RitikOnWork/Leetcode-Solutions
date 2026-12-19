# 2093. Check If String Is a Prefix of Array

## 🔗 Original Problem

[LeetCode - Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/)

---

## 📝 Problem Statement

Given a string `s` and an array of strings `words`, determine whether `s` is a **prefix string** of `words`.

A string `s` is a **prefix string** of `words` if `s` can be made by concatenating the first `k` strings in `words` for some **positive** `k` no larger than `words.length`.

Return `true`* if *`s`* is a **prefix string** of *`words`*, or *`false`* otherwise*.

---

## 💡 Examples

**Example 1:**

**Input:** s = "iloveleetcode", words = ["i","love","leetcode","apples"]
**Output:** true
**Explanation:**
s can be made by concatenating "i", "love", and "leetcode" together.
</pre>

**Example 2:**

**Input:** s = "iloveleetcode", words = ["apples","i","love","leetcode"]
**Output:** false
**Explanation:**
It is impossible to make s using a prefix of arr.</pre>

---

## 📌 Constraints

</strong>

	- `1 <= words.length <= 100`

	- `1 <= words[i].length <= 20`

	- `1 <= s.length <= 1000`

	- `words[i]` and `s` consist of only lowercase English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 2093                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 16.5 MB                    |
| Memory Beats    | 95.94%                    |
| Submission Date | Dec 19, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Two Pointers
* String

---

## 📚 Related Topics

* [Count Prefixes of a Given String](https://leetcode.com/problems/count-prefixes-of-a-given-string/)

---

## 📈 Complexity

* **Time Complexity:** O(n²)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
