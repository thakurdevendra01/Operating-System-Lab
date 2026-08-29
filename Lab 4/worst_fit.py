block = [250, 400, 150]
process = [100, 180, 120]
allocation = [-1] * 3

for i in range(3):
    worst = -1
    
    for j in range(3):
        if block[j] >= process[i]:
            if worst == -1 or block[j] > block[worst]:
                worst = j

    if worst != -1:
        allocation[i] = worst
        block[worst] -= process[i]

print("Process\tSize\tBlock")
for i in range(3):
    if allocation[i] != -1:
        print(f"P{i+1}\t{process[i]}\t{allocation[i]+1}")
    else:
        print(f"P{i+1}\t{process[i]}\tNot Allocated")