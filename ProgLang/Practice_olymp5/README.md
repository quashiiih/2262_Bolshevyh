### Задача 1. Усреднение последовательности
```py
n, m = map(int, input().split())
a = list(map(float, input().split()))

for i in range(m):
    q = [0.0] * n
    q[0] = (2 * a[0] + a[1]) / 3
    for j in range(1, n - 1):
        q[j] = (a[j - 1] + a[j] + a[j + 1]) / 3

    q[n - 1] = (2 * a[n - 1] + a[n - 2]) / 3
    a = q
print(*a)
```

### Задача 2. Сортировка по абсолютному значению
```py
n = int(input())
a = list(map(int, input().split()))
a.sort(key=lambda q: (abs(q), q))
print(*a)
```

### Задача 3. Гербафрика
```py
w = input()
n = int(input())
s = {}

for i in range(n):
    q = input()
    e = input()
    s[q] = e
for j in range(1, len(w)):
    one = w[:j]
    two = w[j:]
    if one in s and two in s:
        print(s[one] + s[two])
        break
```

### Задача 4. Транспонирование матрицы
```py
n, m = map(int, input().split())
matr = []

for q in range(n):
    r1 = list(map(int, input().split()))
    matr.append(r1)

for j in range(m):
    r2 = []
    for i in range(n):
        r2.append(matr[i][j])
    print(*r2)
```

### Задача 5. ����� �� ���������
```py

```
