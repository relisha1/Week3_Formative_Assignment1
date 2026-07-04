import random, time

def gen_data(n):
    random.seed(1)
    return [random.uniform(-100, 100) for _ in range(n)]

def mean(data):
    total = 0
    for x in data:
        total += x
    return total / len(data)

def variance(data, m):
    total = 0
    for x in data:
        total += (x - m) ** 2
    return total / len(data)

if __name__ == "__main__":
    data = gen_data(1_000_000)

    t0 = time.time()
    m = mean(data)
    v = variance(data, m)
    t1 = time.time()

    print("mean:", m, "variance:", v)
    print("pure python time:", t1 - t0)
