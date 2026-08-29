block = [100, 500, 200]
process = [90, 150, 180]
allocation = [-1] * 3

for i in range(3):
    for j in range(3):
        if block[j] >= process[i]:
            allocation[i] = j
            block[j] -= process[i]
            break

print("Process\tSize\tBlock")
for i in range(3):
    if allocation[i] != -1:
        print(f"P{i+1}\t{process[i]}\t{allocation[i]+1}")
    else:
        print(f"P{i+1}\t{process[i]}Not Allocated")