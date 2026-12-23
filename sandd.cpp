long long supply(int P);
long long demand(int P);

int getPrice(int P) {
    int lo = 0, hi = P;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (supply(mid) - demand(mid) >= 0) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}
