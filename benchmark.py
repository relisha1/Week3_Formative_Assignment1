import time
import faststats
from pure_python import gen_data, mean, variance

data = gen_data(1_000_000)

t0 = time.time()
m1 = mean(data)
v1 = variance(data, m1)
t1 = time.time()
print("python:", t1 - t0)

t0 = time.time()
m2 = faststats.mean(data)
v2 = faststats.variance(data, m2)
t1 = time.time()
print("C extension:", t1 - t0)
