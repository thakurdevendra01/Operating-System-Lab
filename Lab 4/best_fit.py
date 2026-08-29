block = [300, 150, 200]
process = [140, 180, 100]
allocation = [-1] * 3

for i in range(3):
    best = -1

    for j in range(3):
        if block[j] >= process[i]:
            if best == -1 or block[j] < block[best]:
                best = j

    if best != -1:
        allocation[i] = best
        block[best] -= process[i]

print("Process\tSize\tBlock")
for i in range(3):
    if allocation[i] != -1:
        print(f"P{i+1}\t{process[i]}\t{allocation[i]+1}")
    else:
        print(f"P{i+1}\t{process[i]}\tNot Allocated")