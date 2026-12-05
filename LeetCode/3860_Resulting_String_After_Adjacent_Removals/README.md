# 3860. Resulting String After Adjacent Removals

## 🔗 Original Problem

[LeetCode - Resulting String After Adjacent Removals](https://leetcode.com/problems/resulting-string-after-adjacent-removals/)

---

## 📝 Problem Statement

You are given a string `s` consisting of lowercase English letters.

You **must** repeatedly perform the following operation while the string `s` has **at least** two **consecutive **characters:

	- Remove the **leftmost** pair of **adjacent** characters in the string that are **consecutive** in the alphabet, in either order (e.g., `'a'` and `'b'`, or `'b'` and `'a'`).

	- Shift the remaining characters to the left to fill the gap.

Return the resulting string after no more operations can be performed.

**Note:** Consider the alphabet as circular, thus `'a'` and `'z'` are consecutive.

---

## 💡 Examples

**Example 1:**

<div class="example-block">

**Input:** <span class="example-io">s = "abc"</span>

**Output:** <span class="example-io">"c"</span>

**Explanation:**

	- Remove `"ab"` from the string, leaving `"c"` as the remaining string.

	- No further operations are possible. Thus, the resulting string after all possible removals is `"c"`.

</div>

**Example 2:**

<div class="example-block">

**Input:** <span class="example-io">s = "adcb"</span>

**Output:** <span class="example-io">""</span>

**Explanation:**

	- Remove `"dc"` from the string, leaving `"ab"` as the remaining string.

	- Remove `"ab"` from the string, leaving `""` as the remaining string.

	- No further operations are possible. Thus, the resulting string after all possible removals is `""`.

</div>

**Example 3:**

<div class="example-block">

**Input:** <span class="example-io">s = "zadb"</span>

**Output:** <span class="example-io">"db"</span>

**Explanation:**

	- Remove `"za"` from the string, leaving `"db"` as the remaining string.

	- No further operations are possible. Thus, the resulting string after all possible removals is `"db"`.

</div>

---

## 📌 Constraints

</strong>

	- `1 <= s.length <= 10⁵`

	- `s` consists only of lowercase English letters.

---

## 📊 Metadata

| Property        | Value                   |
| --------------- | ----------------------- |
| Problem ID      | 3860                    |
| Difficulty      | Medium                    |
| Language        | C++                     |
| Runtime         | 70 ms                    |
| Beats           | 53.09%                    |
| Memory          | 55.2 MB                    |
| Memory Beats    | 80.93%                    |
| Submission Date | Dec 5, 2026 |

---

## 💻 Solution

The actual code is stored in:

[solution.cpp](solution.cpp)

---

## 🏷️ Tags

* String
* Stack
* Simulation

---

## 📚 Related Topics

* None

---

## 📈 Complexity

* **Time Complexity:** O(n)
* **Space Complexity:** O(1)

---

## 📖 Notes

## Personal Notes

> Add your own notes here.
