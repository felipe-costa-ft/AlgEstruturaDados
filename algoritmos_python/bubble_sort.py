def bubble_sort(a):
    for i in range(0, len(a) - 1):
        swapped = False
        for j in range(len(a) - 1, i, -1):
            if a[j] < a[j - 1]:
                a[j], a[j - 1] = a[j - 1], a[j]
                swapped = True

        if not swapped:
            break

    return a
