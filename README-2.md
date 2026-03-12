# Peak Element Finding — Divide and Conquer

A C program to find a peak element in an array using the divide and conquer approach.

A **peak element** is an element that is greater than or equal to its neighbors.

---

## How it works

Instead of checking every element (linear scan), the algorithm uses binary search logic to cut the search space in half at each step.

```
1. Find mid = (low + high) / 2
2. If arr[mid] < arr[mid-1]  →  go left
3. If arr[mid] < arr[mid+1]  →  go right
4. Else  →  arr[mid] is a peak
```

**Time Complexity: O(log n)**  
**Space Complexity: O(log n)**

---

## Example

```
Array : [1, 3, 7, 5, 2, 4, 6]
Peak  :  7  at index 2
```

---

## How to run

**Compile:**
```bash
gcc peak_element.c -o peak_element
```

**Run:**
```bash
./peak_element        # Linux / Mac
peak_element.exe      # Windows
```

---

## Sample Output

```
Peak Element Finding - Divide and Conquer
==========================================

Test Case 1:
Array: [ 1, 3, 7, 5, 2, 4, 6 ]
Peak Index: 2
Peak Value: 7
Result: Valid Peak
```

---

## Files

```
peak-element-finding/
├── peak_element.c
└── README.md
```

---

*Samya Chadha — SRM Institute of Science and Technology*
