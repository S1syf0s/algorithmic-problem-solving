void f(int n) {
    int i = 0; // 1

    while (i < n) { // (ceil(n / 2) + 1)
        printf("%d\n", i); // (ceil(n / 2))
        i += 2; // (ceil(n / 2))
    }
}

// f(n) = 1 + (ceil(n / 2) + 1) + (ceil(n / 2)) + (ceil(n / 2))
// f(n) = 3(ceil(n / 2)) + 2

// O(n)
