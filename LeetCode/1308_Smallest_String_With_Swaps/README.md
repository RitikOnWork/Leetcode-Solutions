# 1308. Smallest String With Swaps

## 🔗 Original Problem

[LeetCode - Smallest String With Swaps](https://leetcode.com/problems/smallest-string-with-swaps/)

---

## 📝 Problem Statement

You are given a string `s`, and an array of pairs of indices in the string `pairs` where `pairs[i] = [a, b]` indicates 2 indices(0-indexed) of the string.

You can swap the characters at any pair of indices in the given `pairs` **any number of times**.

Return the lexicographically smallest string that `s` can be changed to after using the swaps.

---

## 💡 Examples

**Example 1:**

**Input:** s = "dcab", pairs = [[0,3],[1,2]]
**Output:** "bacd"
**Explaination:** 
Swap s[0] and s[3], s = "bcad"
Swap s[1] and s[2], s = "bacd"
</pre>

**Example 2:**

**Input:** s = "dcab", pairs = [[0,3],[1,2],[0,2]]
**Output:** "abcd"
**Explaination: **
Swap s[0] and s[3], s = "bcad"
Swap s[0] and s[2], s = "acbd"
Swap s[1] and s[2], s = "abcd"</pre>

**Example 3:**

**Input:** s = "cba", pairs = [[0,1],[1,2]]
**Output:** "abc"
**Explaination: **
Swap s[0] and s[1], s = "bca"
Swap s[1] and s[2], s = "bac"
Swap s[0] and s[1], s = "abc"
</pre>

---

## 📌 Constraints

</strong>

	- `1 <= s.length <= 10^5`

	- `0 <= pairs.length <= 10^5`

	- `0 <= pairs[i][0], pairs[i][1] < s.length`

	- `s` only contains lower case English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 1308                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 24 ms                    |
| Beats           | 83.38%                    |
| Memory          | 53 MB                    |
| Memory Beats    | 81.65%                    |
| Submission Date | Dec 2, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* Array
* Hash Table
* String
* Depth-First Search
* Breadth-First Search
* Union-Find
* Sorting

---

## 📚 Related Topics

* [Minimize Hamming Distance After Swap Operations](https://leetcode.com/problems/minimize-hamming-distance-after-swap-operations/)
* [Process Restricted Friend Requests](https://leetcode.com/problems/process-restricted-friend-requests/)
* [Largest Number After Digit Swaps by Parity](https://leetcode.com/problems/largest-number-after-digit-swaps-by-parity/)
* [Lexicographically Smallest Beautiful String](https://leetcode.com/problems/lexicographically-smallest-beautiful-string/)
* [Make Lexicographically Smallest Array by Swapping Elements](https://leetcode.com/problems/make-lexicographically-smallest-array-by-swapping-elements/)

---

## 📈 Complexity

* **Time Complexity:** O(n²)
* **Space Complexity:** O(n)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
