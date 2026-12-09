# 584A - Olesya and Rodion

## Codeforces Problem

- **Problem Number:** 584A
- **Problem Name:** Olesya and Rodion
- **Platform:** Codeforces
- **Problem Link:** https://codeforces.com/problemset/problem/584/A

## Problem Description

You are given two integers `n` and `t`.

You need to find an integer consisting of exactly `n` digits that is divisible by `t`.

The integer must not contain leading zeros.

If such an integer does not exist, print `-1`.

## Example

### Input
```text
4 7
```

### Output
```text
7000
```

### Explanation

We need a 4-digit number divisible by 7.

The number `7000` satisfies both conditions:

- It contains exactly 4 digits.
- It is divisible by 7.

Therefore, the answer is `7000`.

For `n = 1` and `t = 10`, no valid number exists because a one-digit number cannot be divisible by 10.

Therefore, the answer is `-1`.

## Approach

Use a Mathematical approach to construct the required number.

1. Read two integers `n` and `t`.
2. Check whether `t == 10`.
3. If `t == 10`:
   - If `n == 1`, print `-1` because no one-digit number is divisible by 10.
   - Otherwise, print `1` followed by `n - 1` zeros.
4. If `t != 10`:
   - Print `t` followed by `n - 1` zeros.
5. The constructed number will contain exactly `n` digits and will be divisible by `t`.

## Algorithm

1. Read integers `n` and `t`.
2. Check if `t == 10`:
   - If `n == 1`:
     - Print `-1`.
   - Otherwise:
     - Print `1`.
     - Print `n - 1` zeros.
3. Otherwise:
   - Print `t`.
   - Print `n - 1` zeros.
4. Stop.

## Time Complexity

- **O(n)** — Printing the required number takes O(n) time because the output contains exactly `n` digits.

## Space Complexity

- **O(n)** — The Python solution constructs a string of length `n`. The C++ solution prints the digits directly using a loop and requires O(1) auxiliary space.

## Python Solution

```python
n, t = map(int, input().split())

if t == 10:

    if n == 1:

        print(-1)

    else:

        print("1" + "0" * (n - 1))

else:

    print(str(t) + "0" * (n - 1))
```

## C++ Solution

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;

    if (t == 10) {
        if (n == 1) {
            cout << -1;
            return 0;
        }
        cout << 1;
        for (int i = 1; i < n; i++)
            cout << 0;
    }
    else {
        cout << t;
        for (int i = 1; i < n; i++)
            cout << 0;
    }

    return 0;
}
```

## Key Concepts Used

- Mathematics
- Number Construction
- Divisibility
- Conditional Statements
- String Manipulation
- Edge Case Handling

## Solution

The main idea is to construct an `n`-digit number that is divisible by `t`.

We can easily achieve this by placing `t` at the beginning and appending `n - 1` zeros.

For example:

If `n = 4` and `t = 7`:

`7000 = 7 × 1000`

Therefore, the number is divisible by 7 and contains exactly 4 digits.

However, there is one special case when `t = 10`.

A number divisible by 10 must end in zero.

- If `n = 1`, no valid one-digit number exists, so we print `-1`.
- If `n > 1`, we print `1` followed by `n - 1` zeros.

Therefore, the solution handles the special case separately and constructs the required number without performing any large-number calculations.