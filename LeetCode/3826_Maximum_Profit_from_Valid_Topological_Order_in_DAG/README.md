# 3826. Maximum Profit from Valid Topological Order in DAG

## 🔗 Original Problem

[LeetCode - Maximum Profit from Valid Topological Order in DAG](https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/)

---

## 📝 Problem Statement

You are given a **Directed Acyclic Graph (DAG)** with `n` nodes labeled from `0` to `n - 1`, represented by a 2D array `edges`, where `edges[i] = [u<sub>i</sub>, v<sub>i</sub>]` indicates a directed edge from node `u<sub>i</sub>` to `v<sub>i</sub>`. Each node has an associated **score** given in an array `score`, where `score[i]` represents the score of node `i`.

You must process the nodes in a **valid topological order**. Each node is assigned a **1-based position** in the processing order.

The **profit** is calculated by summing up the product of each node's score and its position in the ordering.

Return the **maximum **possible profit achievable with an optimal topological order.

A **topological order** of a DAG is a linear ordering of its nodes such that for every directed edge `u &rarr; v`, node `u` comes before `v` in the ordering.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">n = 2, edges = [[0,1]], score = [2,3]</span>

**Output:** <span class="example-io">8</span>

**Explanation:**

<img src="https://assets.leetcode.com/uploads/2025/03/10/screenshot-2025-03-11-at-021131.png" style="width: 200px; height: 89px;" />

Node 1 depends on node 0, so a valid order is `[0, 1]`.

<table style="border: 1px solid black;">
	<thead>
		<tr>
			<th style="border: 1px solid black;">Node</th>
			<th style="border: 1px solid black;">Processing Order</th>
			<th style="border: 1px solid black;">Score</th>
			<th style="border: 1px solid black;">Multiplier</th>
			<th style="border: 1px solid black;">Profit Calculation</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td style="border: 1px solid black;">0</td>
			<td style="border: 1px solid black;">1st</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">2 &times; 1 = 2</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">2nd</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">3 &times; 2 = 6</td>
		</tr>
	</tbody>
</table>

The maximum total profit achievable over all valid topological orders is `2 + 6 = 8`.
</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">n = 3, edges = [[0,1],[0,2]], score = [1,6,3]</span>

**Output:** <span class="example-io">25</span>

**Explanation:**

<img alt="" src="https://assets.leetcode.com/uploads/2025/03/10/screenshot-2025-03-11-at-023558.png" style="width: 200px; height: 124px;" />

Nodes 1 and 2 depend on node 0, so the most optimal valid order is `[0, 2, 1]`.

<table data-end="1197" data-start="851" node="[object Object]" style="border: 1px solid black;">
	<thead data-end="920" data-start="851">
		<tr data-end="920" data-start="851">
			<th data-end="858" data-start="851" style="border: 1px solid black;">Node</th>
			<th data-end="877" data-start="858" style="border: 1px solid black;">Processing Order</th>
			<th data-end="885" data-start="877" style="border: 1px solid black;">Score</th>
			<th data-end="898" data-start="885" style="border: 1px solid black;">Multiplier</th>
			<th data-end="920" data-start="898" style="border: 1px solid black;">Profit Calculation</th>
		</tr>
	</thead>
	<tbody data-end="1197" data-start="991">
		<tr data-end="1059" data-start="991">
			<td style="border: 1px solid black;">0</td>
			<td style="border: 1px solid black;">1st</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1 &times; 1 = 1</td>
		</tr>
		<tr data-end="1128" data-start="1060">
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">2nd</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">3 &times; 2 = 6</td>
		</tr>
		<tr data-end="1197" data-start="1129">
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">3rd</td>
			<td style="border: 1px solid black;">6</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">6 &times; 3 = 18</td>
		</tr>
	</tbody>
</table>

The maximum total profit achievable over all valid topological orders is `1 + 6 + 18 = 25`.
</div>

---

## 📌 Constraints

</strong>

	- `1 <= n == score.length <= 22`

	- `1 <= score[i] <= 10⁵`

	- `0 <= edges.length <= n * (n - 1) / 2`

	- `edges[i] == [u<sub>i</sub>, v<sub>i</sub>]` denotes a directed edge from `u<sub>i</sub>` to `v<sub>i</sub>`.

	- `0 <= u<sub>i</sub>, v<sub>i</sub> < n`

	- `u<sub>i</sub> != v<sub>i</sub>`

	- The input graph is **guaranteed** to be a **DAG**.

	- There are no duplicate edges.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 3826                    |
| Difficulty      | Hard                    |
| Language        | C++                     |
| Runtime         | 546 ms                    |
| Beats           | 48.35%                    |
| Memory          | 185.1 MB                    |
| Memory Beats    | 56.04%                    |
| Submission Date | Dec 29, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Dynamic Programming
* Bit Manipulation
* Graph Theory
* Topological Sort
* Bitmask

---

## 📚 Related Topics

* None

---

## 📈 Complexity

* **Time Complexity:** O(n²)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
