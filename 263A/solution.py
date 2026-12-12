matrix = []

for _ in range(5):
    l = list(map(int, input().split()))
    matrix += l
    if 1 in matrix:
        break

index = matrix.index(1)

row = index // 5
col = index % 5

print(abs(2-row) + abs(2-col))
