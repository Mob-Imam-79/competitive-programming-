# 1850D - Balanced Round

## Codeforces Problem

- **Problem Number:** 1850D
- **Problem Name:** Balanced Round
- **Platform:** Codeforces
- **Problem Link:** https://codeforces.com/problemset/problem/1850/D

## Problem Description

You are given an array of `n` integers and an integer `k`.

You can remove some elements from the array.

The goal is to make the array balanced, meaning that the absolute difference between every pair of adjacent elements in the sorted array must be less than or equal to `k`.

Find the minimum number of elements that need to be removed to make the array balanced.

## Example

### Input
```text
5
5 1
1 2 4 5 6
5 2
1 3 5 7 9
6 1
1 2 3 10 11 12
6 3
1 3 5 7 9 11
5 0
1 1 2 2 3
```

### Output
```text
2
4
3
1
3
```

### Explanation

For the first test case:

- Sorted array: `[1, 2, 4, 5, 6]`
- The differences are `1, 2, 1, 1`.
- The longest valid continuous group is `[4, 5, 6]`.
- We can keep 3 elements and remove 2 elements.

Therefore, the minimum number of removals is `2`.

For the third test case:

- Sorted array: `[1, 2, 3, 10, 11, 12]`
- The longest valid group is `[1, 2, 3]` or `[10, 11, 12]`.
- We can keep 3 elements and remove 3 elements.

Therefore, the minimum number of removals is `3`.

## Approach

Use a Greedy approach with Sorting.

1. Sort the array in ascending order.
2. Initialize two variables:
   - `cnt = 1` to count the current valid group.
   - `mx = 1` to store the maximum size of a valid group.
3. Traverse the sorted array from left to right.
4. Compare adjacent elements:
   - If `v[i + 1] - v[i] <= k`, increment `cnt`.
   - Otherwise, update `mx` with the maximum of `mx` and `cnt`, then reset `cnt = 1`.
5. After traversal, update `mx` one more time to consider the last group.
6. Calculate the minimum number of removals:

   `n - mx`

7. Print the result.

## Algorithm

1. Read the number of test cases `t`.
2. For each test case:
   - Read integers `n` and `k`.
   - Read the array `v`.
   - Sort the array.
3. Initialize:
   - `cnt = 1`
   - `mx = 1`
4. Traverse the array from index `0` to `n - 2`:
   - If `v[i + 1] - v[i] <= k`:
     - Increment `cnt`.
   - Otherwise:
     - Update `mx = max(mx, cnt)`.
     - Reset `cnt = 1`.
5. Update `mx = max(mx, cnt)` after the loop.
6. Calculate `n - mx`.
7. Print the minimum number of removals.

## Time Complexity

- **O(n log n)** per test case — Sorting the array takes O(n log n), and traversing the sorted array takes O(n).

## Space Complexity

- **O(n)** auxiliary space — The array stores `n` elements. The sorting operation may also require additional implementation-dependent space.

## Python Solution

```python
t = int(input())

while(t > 0):
    n , k = map(int,input().split())

    v = list(map(int,input().split()))
    v.sort()

    cnt = 1
    mx = 1

    for i in range(n-1):
        if v[i+1] - v[i] <= k:
            cnt+= 1
        else:
            mx = max(mx,cnt)
            cnt = 1
    else:
        mx = max(mx,cnt)

    print(n-mx)
    t -= 1
```

## C++ Solution

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t > 0) {
        int n, k;
        cin >> n >> k;

        vector<int> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        sort(v.begin(), v.end());

        int cnt = 1;
        int mx = 1;

        for (int i = 0; i < n - 1; i++) {
            if (v[i + 1] - v[i] <= k) {
                cnt++;
            }
            else {
                mx = max(mx, cnt);
                cnt = 1;
            }
        }

        mx = max(mx, cnt);

        cout << n - mx << endl;

        t--;
    }

    return 0;
}
```

## Key Concepts Used

- Sorting
- Greedy Algorithm
- Array Traversal
- Consecutive Elements
- Maximum Subarray Length
- Two Variables (`cnt` and `mx`)

## Solution

The main idea is to find the longest group of consecutive elements in the sorted array where the difference between every pair of adjacent elements is less than or equal to `k`.

Sorting helps us arrange the elements so that we can easily check the difference between adjacent elements.

We maintain two variables:

- `cnt` stores the size of the current valid group.
- `mx` stores the maximum size of any valid group.

Whenever the difference between two adjacent elements becomes greater than `k`, the current group breaks. We update `mx` and start counting a new group.

Finally, the maximum number of elements we can keep is `mx`.

Therefore:

**Minimum Removals = n - mx**

This greedy approach gives the minimum number of elements that must be removed to make the array balanced.