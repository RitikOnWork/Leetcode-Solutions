# 2201. Valid Arrangement of Pairs

## 🔗 Original Problem

[LeetCode - Valid Arrangement of Pairs](https://leetcode.com/problems/valid-arrangement-of-pairs/)

---

## 📝 Problem Statement

You are given a **0-indexed** 2D integer array `pairs` where `pairs[i] = [start<sub>i</sub>, end<sub>i</sub>]`. An arrangement of `pairs` is **valid** if for every index `i` where `1 <= i < pairs.length`, we have `end<sub>i-1</sub> == start<sub>i</sub>`.

Return ***any** valid arrangement of *`pairs`.

**Note:** The inputs will be generated such that there exists a valid arrangement of `pairs`.

---

## 💡 Examples

**Example 1:**

**Input:** pairs = [[5,1],[4,5],[11,9],[9,4]]
**Output:** [[11,9],[9,4],[4,5],[5,1]]
<strong>Explanation:
</strong>This is a valid arrangement since end<sub>i-1</sub> always equals start<sub>i</sub>.
end<sub>0</sub> = 9 == 9 = start<sub>1</sub> 
end<sub>1</sub> = 4 == 4 = start<sub>2</sub>
end<sub>2</sub> = 5 == 5 = start<sub>3</sub>
</pre>

**Example 2:**

**Input:** pairs = [[1,3],[3,2],[2,1]]
**Output:** [[1,3],[3,2],[2,1]]
**Explanation:**
This is a valid arrangement since end<sub>i-1</sub> always equals start<sub>i</sub>.
end<sub>0</sub> = 3 == 3 = start<sub>1</sub>
end<sub>1</sub> = 2 == 2 = start<sub>2</sub>
The arrangements [[2,1],[1,3],[3,2]] and [[3,2],[2,1],[1,3]] are also valid.
</pre>

**Example 3:**

**Input:** pairs = [[1,2],[1,3],[2,1]]
**Output:** [[1,2],[2,1],[1,3]]
**Explanation:**
This is a valid arrangement since end<sub>i-1</sub> always equals start<sub>i</sub>.
end<sub>0</sub> = 2 == 2 = start<sub>1</sub>
end<sub>1</sub> = 1 == 1 = start<sub>2</sub>
</pre>

---

## 📌 Constraints

</strong>

	- `1 <= pairs.length <= 10⁵`

	- `pairs[i].length == 2`

	- `0 <= start<sub>i</sub>, end<sub>i</sub> <= 10⁹`

	- `start<sub>i</sub> != end<sub>i</sub>`

	- No two pairs are exactly the same.

	- There **exists** a valid arrangement of `pairs`.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 2201                    |
| Difficulty      | Hard                    |
| Language        | C++                     |
| Runtime         | 444 ms                    |
| Beats           | 62.83%                    |
| Memory          | 329.2 MB                    |
| Memory Beats    | 69.11%                    |
| Submission Date | Dec 6, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Depth-First Search
* Graph Theory
* Eulerian Circuit
* Eulerian Path
* Semi-Eulerian Graph

---

## 📚 Related Topics

* [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/)
* [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/)

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
