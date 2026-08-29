block = [200, 300, 150]
process = [120, 140, 100]
allocation = [-1] * 3
last = 0

for i in range(3):
    count = 0
    while count < 3:
        if block[last] >= process[i]:
            allocation[i] = last
            block[last] -= process[i]
            break
        last = (last + 1) % 3
        count += 1

print("Process\tSize\tBlock")
for i in range(3):
    if allocation[i] != -1:
        print(f"P{i+1}\t{process[i]}\t{allocation[i]+1}")
    else:
        print(f"P{i+1}\t{process[i]}\tNot Allocated")