# 1916. Find Center of Star Graph

## 🔗 Original Problem

[LeetCode - Find Center of Star Graph](https://leetcode.com/problems/find-center-of-star-graph/)

---

## 📝 Problem Statement

There is an undirected **star** graph consisting of `n` nodes labeled from `1` to `n`. A star graph is a graph where there is one **center** node and **exactly** `n - 1` edges that connect the center node with every other node.

You are given a 2D integer array `edges` where each `edges[i] = [u<sub>i</sub>, v<sub>i</sub>]` indicates that there is an edge between the nodes `u<sub>i</sub>` and `v<sub>i</sub>`. Return the center of the given star graph.

---

## 💡 Examples

**Example 1:**
<img alt="" src="https://assets.leetcode.com/uploads/2021/02/24/star_graph.png" style="width: 331px; height: 321px;" />

**Input:** edges = [[1,2],[2,3],[4,2]]
**Output:** 2
**Explanation:** As shown in the figure above, node 2 is connected to every other node, so 2 is the center.
</pre>

**Example 2:**

**Input:** edges = [[1,2],[5,1],[1,3],[1,4]]
**Output:** 1
</pre>

---

## 📌 Constraints

</strong>

	- `3 <= n <= 10⁵`

	- `edges.length == n - 1`

	- `edges[i].length == 2`

	- `1 <= u<sub>i,</sub> v<sub>i</sub> <= n`

	- `u<sub>i</sub> != v<sub>i</sub>`

	- The given `edges` represent a valid star graph.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 1916                    |
| Difficulty      | Easy                    |
| Language        | C++                     |
| Runtime         | 1 ms                    |
| Beats           | 29.92%                    |
| Memory          | 99.1 MB                    |
| Memory Beats    | 39.88%                    |
| Submission Date | Dec 31, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Graph Theory

---

## 📚 Related Topics

* [Maximum Star Sum of a Graph](https://leetcode.com/problems/maximum-star-sum-of-a-graph/)

---

## 📈 Complexity

* **Time Complexity:** O(1)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
