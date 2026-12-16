# 4098. Longest Non-Decreasing Subarray After Replacing at Most One Element

## 🔗 Original Problem

[LeetCode - Longest Non-Decreasing Subarray After Replacing at Most One Element](https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/)

---

## 📝 Problem Statement

You are given an integer array `nums`.

You are allowed to replace **at most** one element in the array with any other integer value of your choice.

Return the length of the **longest non-decreasing <span data-keyword="subarray">subarray</span>** that can be obtained after performing at most one replacement.

An array is said to be **non-decreasing** if each element is greater than or equal to its previous one (if it exists).

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">nums = [1,2,3,1,2]</span>

**Output:** <span class="example-io">4</span>

**Explanation:**

Replacing `nums[3] = 1` with 3 gives the array [1, 2, 3, 3, 2].

The longest non-decreasing subarray is [1, 2, 3, 3], which has a length of 4.
</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">nums = [2,2,2,2,2]</span>

**Output:** <span class="example-io">5</span>

**Explanation:**

All elements in `nums` are equal, so it is already non-decreasing and the entire `nums` forms a subarray of length 5.
</div>

---

## 📌 Constraints

</strong>

	- `1 <= nums.length <= 10⁵`

	- `-10⁹ <= nums[i] <= 10⁹`​​​​​​​

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 4098                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 29 ms                    |
| Beats           | 71.59%                    |
| Memory          | 190.1 MB                    |
| Memory Beats    | 51.29%                    |
| Submission Date | Dec 16, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Dynamic Programming

---

## 📚 Related Topics

* None

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
