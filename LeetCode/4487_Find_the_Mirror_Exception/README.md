# 4487. Find the Mirror Exception

## 🔗 Original Problem

[LeetCode - Find the Mirror Exception](https://leetcode.com/problems/find-the-mirror-exception/)

---

## 📝 Problem Statement

You are given an integer array `nums`.

An integer in `nums` is a **Mirror Exception** if reversing its digits (ignoring leading zeros) produces an integer that is not in `nums`.

Return the **value** of the Mirror Exception, or -1 if none exists.

It is guaranteed that **at most** one **distinct** value in `nums` is a Mirror Exception, even if it appears multiple times.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">nums = [19,18,18,18,91]</span>

**Output:** <span class="example-io">18</span>

**Explanation:**

	- The distinct integers in `nums` are 18, 19, and 91.

	- The reverse of 19 is 91, which is present in `nums`.

	- The reverse of 91 is 19, which is present in `nums`.

	- The reverse of 18 is 81, which is not present in `nums`.

	- Therefore, 18 is the Mirror Exception.

</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">nums = [7]</span>

**Output:** <span class="example-io">-1</span>

**Explanation:**

	- The reverse of 7 is 7 itself, which is present in `nums`.

	- Therefore, no Mirror Exception exists, and we return -1.

</div>

---

## 📌 Constraints

</strong>

	- `1 <= nums.length <= 100`

	- `1 <= nums[i] <= 100`

	- It is guaranteed that **at most** one **distinct **value in nums is a Mirror Exception.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 4487                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 8 ms                    |
| Beats           | 69.79%                    |
| Memory          | 34.9 MB                    |
| Memory Beats    | 36.15%                    |
| Submission Date | Nov 29, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* None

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
