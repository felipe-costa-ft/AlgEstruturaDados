import math


def merge(a, p, q, r):

    left = []
    right = []
    for i in range(p, q + 1):
        left.append(a[i])
    for j in range(q + 1, r + 1):
        right.append(a[j])

    left.append(math.inf)
    right.append(math.inf)

    i = 0
    j = 0
    for k in range(p, r + 1):
        if left[i] <= right[j]:
            a[k] = left[i]
            i = i + 1
        else:
            a[k] = right[j]
            j = j + 1

    return a


def aux(a, p, r):
    if p < r:
        q = (p + r) // 2
        aux(a, p, q)
        aux(a, q + 1, r)
        merge(a, p, q, r)


def merge_sort(a):
    aux(a, 0, len(a) - 1)
    return a
