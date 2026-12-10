int bar(int);

void foo(int n) {
    int i = 0;
    while (i < n) {
        for(int j = 0; j < n; j += n)
            bar(n);
        i += n;
    }
}

int bar(int n) {
    if (n > 0 || n < 0)
        cout << n;
    else
        cout << 1;
}

int main() {
    foo(n);
}
