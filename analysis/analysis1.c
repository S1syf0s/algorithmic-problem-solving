void f(int n) {
    for (int i = 0; i < n; i++) { // init: 1, condition: n + 1, i++: n
        printf("%d\n", i); // printf: n
    }
}

// f(n) = (n + 1) + n + n + 1
// f(n) = 3n + 2

// O(n)
