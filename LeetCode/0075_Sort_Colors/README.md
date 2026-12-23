# 0075. Sort Colors

## 🔗 Original Problem

[LeetCode - Sort Colors](https://leetcode.com/problems/sort-colors/)

---

## 📝 Problem Statement

You are given an array `nums` with `n` objects colored red, white, or blue, sort them **[in-place](https://en.wikipedia.org/wiki/In-place_algorithm) **so that objects of the same color are adjacent, with the colors in the order red, white, and blue.

We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.

You must solve this problem without using the library's sort function.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">nums = [2,0,2,1,1,0]</span>

**Output:** <span class="example-io">[0,0,1,1,2,2]</span>

**Explanation:**

The array has two 0s, two 1s, and two 2s. Sorting them in-place places all 0s first, then all 1s, then all 2s.
</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">nums = [2,0,1]</span>

**Output:** <span class="example-io">[0,1,2]</span>

**Explanation:**

The array has one each of 0, 1, and 2, arranged in-place in the order 0, 1, 2.
</div>

---

## 📌 Constraints

</strong>

	- `n == nums.length`

	- `1 <= n <= 300`

	- `nums[i]` is either 0, 1, or 2.

 

**Follow up:** Could you come up with a one-pass algorithm using only constant extra space?

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 0075                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 11.6 MB                    |
| Memory Beats    | 40.31%                    |
| Submission Date | Dec 23, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Two Pointers
* Sorting
* Quicksort
* Bubble Sort

---

## 📚 Related Topics

* [Sort List](https://leetcode.com/problems/sort-list/)
* [Wiggle Sort](https://leetcode.com/problems/wiggle-sort/)
* [Wiggle Sort II](https://leetcode.com/problems/wiggle-sort-ii/)

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
