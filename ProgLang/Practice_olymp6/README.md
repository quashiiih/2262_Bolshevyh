### ������ 1. Kisa and Osya was here
```py
n = int(input())
h = list(map(int, input().split()))

for i in range(n):
    if h[i] >= 270:
        print('Crash', i + 1)
        break
else:
    print('No crash')
```

### ������ 2. ��� ���� ���
```py
n = int(input())

q = []
for i in range(n):
    q.append(input())

w = []
for i in range(1, n-1):
    if q[i-1] == q[i+1]:
        w.append(i+1)

if len(w) > 0:
    print(w)
else:
    print(-1)
```

### ������ 3. ������ �� ������
```py
n = int(input())
k = list(map(int, input().split()))
mx = k[0]
cnt = 0
w = []

for i in k:
    if i > mx:
        mx = i
        cnt = 1
    elif i == mx:
        cnt += 1
    w.append(mx), w.append(cnt)
print(*w)
```

### ������ 4. ������ � �����
```py
n = int(input())
k = list(map(int, input().split()))
a = [1]
b = 1

while k[b-1] != 0:
    b = k[b-1]
    a.append(b)
for i in range(len(a) - 2, -1, -1):
    a.append(a[i])
print(*a)
```

### ������ 5. ����� �� ���������
```py

```