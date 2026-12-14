def min_light_level(A, K):
    N = len(A)
    if K >= N:
        return 0.0  # One lamp directly on each house requires 0 radius

    A.sort()

    def can_light(R):
        lamps = 0
        i = 0
        while i < N:
            lamps += 1
            if lamps > K:
                return False
            # Place lamp at A[i] + R; it covers up to A[i] + 2*R
            coverage_limit = A[i] + 2 * R
            while i < N and A[i] <= coverage_limit:
                i += 1
        return True

    low = 0.0
    high = (A[-1] - A[0]) / 2.0

    # 80 iterations gives precision well beyond standard 64-bit float limits
    for _ in range(80):
        mid = (low + high) / 2.0
        if can_light(mid):
            high = mid
        else:
            low = mid

    return high

if __name__ == "__main__":
    skibidi = input().split()
    N, K = int(skibidi[0]), int(skibidi[1])
    A = list(map(int, input().split()))
    result = min_light_level(A, K)
    print(f"{result:.6f}")