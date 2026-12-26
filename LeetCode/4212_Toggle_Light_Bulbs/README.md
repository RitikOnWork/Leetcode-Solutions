# 4212. Toggle Light Bulbs

## 🔗 Original Problem

[LeetCode - Toggle Light Bulbs](https://leetcode.com/problems/toggle-light-bulbs/)

---

## 📝 Problem Statement

You are given an array `bulbs` of integers between 1 and 100.

There are 100 light bulbs numbered from 1 to 100. All of them are switched off initially.

For each element `bulbs[i]` in the array `bulbs`:

	- If the `bulbs[i]^t^h` light bulb is currently off, switch it on.

	- Otherwise, switch it off.

Return the list of integers denoting the light bulbs that are on in the end, **sorted** in **ascending** order. If no bulb is on, return an empty list.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** bulbs<span class="example-io"> = [10,30,20,10]</span>

**Output:** <span class="example-io">[20,30]</span>

**Explanation:**

	- The `bulbs[0] = 10^t^h` light bulb is currently off. We switch it on.

	- The `bulbs[1] = 30^t^h` light bulb is currently off. We switch it on.

	- The `bulbs[2] = 20^t^h` light bulb is currently off. We switch it on.

	- The `bulbs[3] = 10^t^h` light bulb is currently on. We switch it off.

	- In the end, the 20^t^h and the 30^t^h light bulbs are on.

</div>

**Example 2:**

<div class="example-block">

**Input:** bulbs<span class="example-io"> = [100,100]</span>

**Output:** <span class="example-io">[]</span>

**Explanation:**

	- The `bulbs[0] = 100^t^h` light bulb is currently off. We switch it on.

	- The `bulbs[1] = 100^t^h` light bulb is currently on. We switch it off.

	- In the end, no light bulb is on.

</div>

---

## 📌 Constraints

</strong>

	- `1 <= bulbs.length <= 100`

	- `1 <= bulbs[i] <= 100`

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 4212                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 0 ms                    |
| Beats           | 100.00%                    |
| Memory          | 33.6 MB                    |
| Memory Beats    | 54.27%                    |
| Submission Date | Dec 26, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Hash Table
* Sorting
* Simulation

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
