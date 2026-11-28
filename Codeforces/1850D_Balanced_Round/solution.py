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