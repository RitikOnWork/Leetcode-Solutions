# 2163. Kth Distinct String in an Array

## 🔗 Original Problem

[LeetCode - Kth Distinct String in an Array](https://leetcode.com/problems/kth-distinct-string-in-an-array/)

---

## 📝 Problem Statement

A **distinct string** is a string that is present only **once** in an array.

Given an array of strings `arr`, and an integer `k`, return *the *`k^t^h`* **distinct string** present in *`arr`. If there are **fewer** than `k` distinct strings, return *an **empty string ***`""`.

Note that the strings are considered in the **order in which they appear** in the array.

---

## 💡 Examples

**Example 1:**

**Input:** arr = ["d","b","c","b","c","a"], k = 2
**Output:** "a"
**Explanation:**
The only distinct strings in arr are "d" and "a".
"d" appears 1^s^t, so it is the 1^s^t distinct string.
"a" appears 2ⁿ^d, so it is the 2ⁿ^d distinct string.
Since k == 2, "a" is returned. 
</pre>

**Example 2:**

**Input:** arr = ["aaa","aa","a"], k = 1
**Output:** "aaa"
**Explanation:**
All strings in arr are distinct, so the 1^s^t string "aaa" is returned.
</pre>

**Example 3:**

**Input:** arr = ["a","b","a"], k = 3
**Output:** ""
**Explanation:**
The only distinct string is "b". Since there are fewer than 3 distinct strings, we return an empty string "".
</pre>

---

## 📌 Constraints

</strong>

	- `1 <= k <= arr.length <= 1000`

	- `1 <= arr[i].length <= 5`

	- `arr[i]` consists of lowercase English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 2163                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 7 ms                    |
| Beats           | 65.41%                    |
| Memory          | 18.5 MB                    |
| Memory Beats    | 23.48%                    |
| Submission Date | Dec 30, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Hash Table
* String
* Counting

---

## 📚 Related Topics

* [Count Common Words With One Occurrence](https://leetcode.com/problems/count-common-words-with-one-occurrence/)

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
