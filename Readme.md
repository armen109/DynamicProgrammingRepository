# Fibonacci Performance Comparison

This project compares the performance of two dynamic programming approaches to compute the n-th Fibonacci number:

## Methods

### 🔹 Top-Down (Memoization)

- Uses recursion with a cache (memoization) to store previously calculated results.
- Avoids redundant calculations by checking if a value has already been computed.
- Simpler to implement recursively.
- Slightly slower due to recursive function call overhead.

**Time Complexity:** O(n)  
**Space Complexity:** O(n) (due to recursion stack and memo array)

---

### 🔹 Bottom-Up (Tabulation)

- Iteratively calculates the result from the base cases up to `n`.
- Avoids recursion completely.
- Faster in practice because it avoids the overhead of function calls.

**Time Complexity:** O(n)  
**Space Complexity:** O(n) (or O(1) if only two variables are used)

---

## Comparison Summary

| Feature         | Top-Down (Memoization) | Bottom-Up (Tabulation) |
|-----------------|------------------------|--------------------------|
| Speed           | Slightly slower        | Faster                  |
| Recursion       | Yes                    | No                      |
| Memory usage    | Higher (stack + memo)  | Lower                   |
| Code complexity | Simple and clean       | Simple and loop-based   |

---
## Conclusion

While both methods compute the correct result efficiently, the **bottom-up approach** generally performs better due to its iterative nature and minimal overhead.

For large-scale applications where performance matters, bottom-up is usually preferred.


# Factorial Calculation (Top-Down vs Iterative)

This project demonstrates two different approaches for calculating the factorial of a number `n`.

## 🧮 Methods

### 🔹 Top-Down (Memoization)

- Recursive implementation with memoization.
- Stores previously computed factorial values to avoid redundant calculations.
- Useful when multiple factorials are needed across a larger program.

**Time Complexity:** O(n)  
**Space Complexity:** O(n) (due to recursion and memo array)

---

### 🔹 Iterative

- Uses a simple loop to compute the factorial.
- No recursion or memoization.
- Faster and uses less memory.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---
# Climbing Stairs Problem — Dynamic Programming

This project solves the classic **"climbing stairs"** problem using dynamic programming with two methods:

> Given `n` steps, and the ability to climb either 1 or 2 steps at a time, how many distinct ways are there to reach the top?

---

## 🧠 Problem

- Input: Integer `n` (1 ≤ n ≤ 45)
- Output: Number of distinct ways to climb `n` stairs

---

## 🔧 Implemented Methods

### 🔹 1. Top-Down (Memoization)

- Recursive solution with memoization to avoid recomputation.
- Stores intermediate results in a cache (array).
- Slower due to recursion overhead.

**Time Complexity:** O(n)  
**Space Complexity:** O(n) (recursion stack + memo array)

---

### 🔹 2. Bottom-Up (Iterative)

- Builds the solution iteratively using two variables.
- No recursion, no extra memory usage beyond two variables.
- Fast and memory efficient.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)


# Grid Unique Paths Problem

This project solves the classic **grid path counting** problem using **iterative dynamic programming** with a 2D array.

---

## 🧩 Problem

Given an `m × n` grid, starting from the **top-left** corner, find the number of unique ways to reach the **bottom-right** corner by only moving **right** or **down**.

---

## 💡 Solution

We use a 2D DP table where:

- `dp[i][j]` = number of ways to reach cell (i, j)
- Base case: First row and first column are all `1`, since there's only one path to any of those cells.
- For all other cells:  
  `dp[i][j] = dp[i - 1][j] + dp[i][j - 1]`

This ensures that each cell stores the total number of paths from the top-left to that point.

---

