# 4101. Maximum Product of Three Elements After One Replacement

## 🔗 Original Problem

[LeetCode - Maximum Product of Three Elements After One Replacement](https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/)

---

## 📝 Problem Statement

You are given an integer array `nums`.

You **must** replace **exactly one** element in the array with **any** integer value in the range `[-10⁵, 10⁵]` (inclusive).

After performing this single replacement, determine the **maximum possible product** of **any three** elements at **distinct indices** from the modified array.

Return an integer denoting the **maximum product** achievable.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">nums = [-5,7,0]</span>

**Output:** <span class="example-io">3500000</span>

**Explanation:**

Replacing 0 with -10⁵ gives the array `[-5, 7, -10⁵]`, which has a product `(-5) * 7 * (-10⁵) = 3500000`. The maximum product is 3500000.
</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">nums = [-4,-2,-1,-3]</span>

**Output:** <span class="example-io">1200000</span>

**Explanation:**

Two ways to achieve the maximum product include:

	- `[-4, -2, -3]` &rarr; replace -2 with 10⁵ &rarr; product = `(-4) * 10⁵ * (-3) = 1200000`.

	- `[-4, -1, -3]` &rarr; replace -1 with 10⁵ &rarr; product = `(-4) * 10⁵ * (-3) = 1200000`.

The maximum product is 1200000.</div>

**Example 3:**

<div class="example-block">

**Input:** <span class="example-io">nums = [0,10,0]</span>

**Output:** <span class="example-io">0</span>

**Explanation:**

There is no way to replace an element with another integer and not have a 0 in the array. Hence, the product of all three elements will always be 0, and the maximum product is 0.
</div>

---

## 📌 Constraints

</strong>

	- `3 <= nums.length <= 10⁵`

	- `-10⁵ <= nums[i] <= 10⁵`

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 4101                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 1 ms                    |
| Beats           | 94.29%                    |
| Memory          | 124 MB                    |
| Memory Beats    | 91.02%                    |
| Submission Date | Dec 12, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Math
* Greedy
* Sorting

---

## 📚 Related Topics

* [Maximum Product of Three Numbers](https://leetcode.com/problems/maximum-product-of-three-numbers/)

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
