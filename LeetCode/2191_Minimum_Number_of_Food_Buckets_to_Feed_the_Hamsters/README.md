# 2191. Minimum Number of Food Buckets to Feed the Hamsters

## 🔗 Original Problem

[LeetCode - Minimum Number of Food Buckets to Feed the Hamsters](https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/)

---

## 📝 Problem Statement

You are given a **0-indexed** string `hamsters` where `hamsters[i]` is either:

	- `'H'` indicating that there is a hamster at index `i`, or

	- `'.'` indicating that index `i` is empty.

You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index `i` can be fed if you place a food bucket at index `i - 1` **and/or** at index `i + 1`.

Return *the minimum number of food buckets you should **place at empty indices** to feed all the hamsters or *`-1`* if it is impossible to feed all of them*.

---

## 💡 Examples

**Example 1:**
<img alt="" src="https://assets.leetcode.com/uploads/2022/11/01/example1.png" style="width: 482px; height: 162px;" />

**Input:** hamsters = "H..H"
**Output:** 2
**Explanation:** We place two food buckets at indices 1 and 2.
It can be shown that if we place only one food bucket, one of the hamsters will not be fed.
</pre>

**Example 2:**
<img alt="" src="https://assets.leetcode.com/uploads/2022/11/01/example2.png" style="width: 602px; height: 162px;" />

**Input:** hamsters = ".H.H."
**Output:** 1
**Explanation:** We place one food bucket at index 2.
</pre>

**Example 3:**
<img alt="" src="https://assets.leetcode.com/uploads/2022/11/01/example3.png" style="width: 602px; height: 162px;" />

**Input:** hamsters = ".HHH."
**Output:** -1
**Explanation:** If we place a food bucket at every empty index as shown, the hamster at index 2 will not be able to eat.
</pre>

---

## 📌 Constraints

</strong>

	- `1 <= hamsters.length <= 10⁵`

	- `hamsters[i]` is either`'H'` or `'.'`.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 2191                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 1 ms                    |
| Beats           | 94.33%                    |
| Memory          | 12.8 MB                    |
| Memory Beats    | 74.23%                    |
| Submission Date | Dec 8, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* String
* Dynamic Programming
* Greedy

---

## 📚 Related Topics

* [Maximum Number of People That Can Be Caught in Tag](https://leetcode.com/problems/maximum-number-of-people-that-can-be-caught-in-tag/)
* [Brightest Position on Street](https://leetcode.com/problems/brightest-position-on-street/)

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(1)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
