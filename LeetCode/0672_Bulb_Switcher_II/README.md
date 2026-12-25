# 0672. Bulb Switcher II

## 🔗 Original Problem

[LeetCode - Bulb Switcher II](https://leetcode.com/problems/bulb-switcher-ii/)

---

## 📝 Problem Statement

There is a room with `n` bulbs labeled from `1` to `n` that all are turned on initially, and **four buttons** on the wall. Each of the four buttons has a different functionality where:

	- **Button 1:** Flips the status of all the bulbs.

	- **Button 2:** Flips the status of all the bulbs with even labels (i.e., `2, 4, ...`).

	- **Button 3:** Flips the status of all the bulbs with odd labels (i.e., `1, 3, ...`).

	- **Button 4:** Flips the status of all the bulbs with a label `j = 3k + 1` where `k = 0, 1, 2, ...` (i.e., `1, 4, 7, 10, ...`).

You must make **exactly** `presses` button presses in total. For each press, you may pick **any** of the four buttons to press.

Given the two integers `n` and `presses`, return *the number of **different possible statuses** after performing all *`presses`* button presses*.

---

## 💡 Examples

**Example 1:**

**Input:** n = 1, presses = 1
**Output:** 2
**Explanation:** Status can be:
- [off] by pressing button 1
- [on] by pressing button 2
</pre>

**Example 2:**

**Input:** n = 2, presses = 1
**Output:** 3
**Explanation:** Status can be:
- [off, off] by pressing button 1
- [on, off] by pressing button 2
- [off, on] by pressing button 3
</pre>

**Example 3:**

**Input:** n = 3, presses = 1
**Output:** 4
**Explanation:** Status can be:
- [off, off, off] by pressing button 1
- [on, off, on] by pressing button 2
- [off, on, off] by pressing button 3
- [off, on, on] by pressing button 4
</pre>

---

## 📌 Constraints

</strong>

	- `1 <= n <= 1000`

	- `0 <= presses <= 1000`

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 0672                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 7.7 MB                    |
| Memory Beats    | 77.74%                    |
| Submission Date | Dec 25, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Math
* Bit Manipulation
* Depth-First Search
* Breadth-First Search

---

## 📚 Related Topics

* [Bulb Switcher](https://leetcode.com/problems/bulb-switcher/)
* [Number of Times Binary String Is Prefix-Aligned](https://leetcode.com/problems/number-of-times-binary-string-is-prefix-aligned/)

---

## 📈 Complexity

* **Time Complexity:** O(1)
* **Space Complexity:** O(1)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
