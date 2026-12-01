# Q5: Hand trace and recurrence

## (a) Merge sort on 5 1 4 2 8

```
Split
                 [5 1 4 2 8]
                 /         \
           [5 1 4]         [2 8]
           /     \         /   \
        [5 1]    [4]     [2]   [8]
        /   \
      [5]   [1]

Merge
      [5] + [1]          ->  [1 5]
      [1 5] + [4]        ->  [1 4 5]
      [2] + [8]          ->  [2 8]
      [1 4 5] + [2 8]    ->  [1 2 4 5 8]
```

Final array: **1 2 4 5 8**

## (b) T(n) = 2T(n/2) + n, recursion tree

Take T(1) = c and n a power of 2.

| Level | Subproblems | Size of each | Cost of level |
|-------|-------------|--------------|---------------|
| 0 | 1 | n | n |
| 1 | 2 | n/2 | 2 x n/2 = n |
| 2 | 4 | n/4 | 4 x n/4 = n |
| i | 2^i | n/2^i | n |
| log2 n | n | 1 | c n |

The tree stops when n/2^i = 1, so i = log2 n. The number of levels is log2 n + 1.

Total: T(n) = n log2 n + c n = O(n log n).
