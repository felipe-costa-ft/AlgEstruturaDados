def linear_search(a, v):
    for i in range(0, len(a)):
        if a[i] == v:
            return i

    return None
