# 0319. Bulb Switcher

## 🔗 Original Problem

[LeetCode - Bulb Switcher](https://leetcode.com/problems/bulb-switcher/)

---

## 📝 Problem Statement

There are `n` bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.

On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the `i^t^h` round, you toggle every `i` bulb. For the `n^t^h` round, you only toggle the last bulb.

Return *the number of bulbs that are on after `n` rounds*.

---

## 💡 Examples

**Example 1:**
<img alt="" src="https://assets.leetcode.com/uploads/2020/11/05/bulb.jpg" style="width: 421px; height: 321px;" />

**Input:** n = 3
**Output:** 1
**Explanation:** At first, the three bulbs are [off, off, off].
After the first round, the three bulbs are [on, on, on].
After the second round, the three bulbs are [on, off, on].
After the third round, the three bulbs are [on, off, off]. 
So you should return 1 because there is only one bulb is on.</pre>

**Example 2:**

**Input:** n = 0
**Output:** 0
</pre>

**Example 3:**

**Input:** n = 1
**Output:** 1
</pre>

---

## 📌 Constraints

</strong>

	- `0 <= n <= 10⁹`

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 0319                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 7.8 MB                    |
| Memory Beats    | 41.82%                    |
| Submission Date | Dec 24, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Math
* Brainteaser

---

## 📚 Related Topics

* [Bulb Switcher II](https://leetcode.com/problems/bulb-switcher-ii/)
* [Minimum Number of K Consecutive Bit Flips](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/)
* [Number of Times Binary String Is Prefix-Aligned](https://leetcode.com/problems/number-of-times-binary-string-is-prefix-aligned/)
* [Find the Pivot Integer](https://leetcode.com/problems/find-the-pivot-integer/)

---

## 📈 Complexity

* **Time Complexity:** O(1)
* **Space Complexity:** O(1)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
