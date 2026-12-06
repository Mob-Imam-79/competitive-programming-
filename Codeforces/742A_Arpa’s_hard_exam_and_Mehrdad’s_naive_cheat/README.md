# 742A - Arpa's hard exam and Mehrdad's naive cheat

## Codeforces Problem

- **Problem Number:** 742A
- **Problem Name:** Arpa's hard exam and Mehrdad's naive cheat
- **Platform:** Codeforces
- **Problem Link:** https://codeforces.com/problemset/problem/742/A

## Problem Description

You are given an integer `n`.

Your task is to find the last digit of:

`1378^n`

Since calculating the complete power can produce a very large number, we need to find a pattern in the last digit.

The goal is to print the last digit of `1378^n`.

## Example

### Input
```text
1
```

### Output
```text
8
```

### Explanation

For `n = 1`:

`1378^1 = 1378`

The last digit is `8`.

For `n = 2`:

`1378^2 = 1898884`

The last digit is `4`.

## Approach

Use a Mathematical Pattern based on the last digit of powers of 8.

1. Observe the last digit of `1378`, which is `8`.
2. Calculate the last digit of consecutive powers:

   - `8^1 = 8` → Last digit = `8`
   - `8^2 = 64` → Last digit = `4`
   - `8^3 = 512` → Last digit = `2`
   - `8^4 = 4096` → Last digit = `6`

3. Notice that the last digit repeats after every 4 powers:

   `8, 4, 2, 6`

4. If `n == 0`, print `1` because any non-zero number raised to the power 0 is `1`.
5. Otherwise, calculate `n % 4`.
6. Based on the remainder:
   - If remainder is `1`, print `8`.
   - If remainder is `2`, print `4`.
   - If remainder is `3`, print `2`.
   - If remainder is `0`, print `6`.

## Algorithm

1. Read the integer `n`.
2. Check if `n == 0`:
   - If true, print `1`.
3. Otherwise:
   - Calculate `n = n % 4`.
4. Check the remainder:
   - If `n == 0`, print `6`.
   - Else if `n == 1`, print `8`.
   - Else if `n == 2`, print `4`.
   - Else if `n == 3`, print `2`.
5. Stop.

## Time Complexity

- **O(1)** — Only a modulo operation and a few conditional checks are performed.

## Space Complexity

- **O(1)** — Only the integer variable `n` is used.

## Python Solution

```python
n = int(input())


if n == 0:
    print("1")
else:
    n = n % 4

    if n == 0:
        print("6")
    if n == 1:
        print("8")
    elif n == 2:
        print("4")
    elif n == 3:
        print("2")
```

## C++ Solution

```cpp
#include <bits/stdc++.h>
using namespace std;

int main(){

    int n; 
    cin >> n;

    if(n == 0){
        cout<<"1"<<endl;
    }else{
        n = n % 4;

        if(n == 0){
            cout<<"6"<<endl;
        }
        else if(n == 1){
            cout<<"8"<<endl;
        }
        else if(n == 2){
            cout<<"4"<<endl;
        }
        else if(n == 3){
            cout<<"2"<<endl;
        }
    }
    return 0;

}
```

## Key Concepts Used

- Mathematics
- Modular Arithmetic
- Pattern Recognition
- Last Digit Calculation
- Conditional Statements
- Cyclic Pattern

## Solution

The main idea is to observe the repeating pattern in the last digit of powers of `1378`.

Since only the last digit is required, we can ignore all other digits and focus on the last digit `8`.

The last digits of consecutive powers of 8 follow this pattern:

`8, 4, 2, 6`

This pattern repeats after every 4 powers.

Therefore, instead of calculating the complete power, we can calculate:

`n % 4`

Based on the remainder, we get the required last digit.

**Special Case:** When `n = 0`, the answer is `1`.

This mathematical pattern allows us to solve the problem in constant time without calculating large powers.