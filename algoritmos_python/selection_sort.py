def selection_sort(a):
    for j in range(0, len(a) - 1):

        sm_index = j
        for i in range(j + 1, len(a)):
            if a[i] < a[sm_index]:
                sm_index = i

        c = a[j]
        a[j] = a[sm_index]
        a[sm_index] = c

    return a
