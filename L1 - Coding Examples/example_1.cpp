void bar(int);

void foo(int n) {
    int i = n - 1;
    while (i < n) {
        for(int j = 0; j < i; j++)
            bar(n);
        i++;
    }
}

void bar(int n) {
    if (n > 0)
        bar(n - 1);
    else
        return;
}

int main() {
    // initial call
    foo(n);
}
