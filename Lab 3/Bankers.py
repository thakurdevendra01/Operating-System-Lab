n = int(input("Enter number of processes: "))
m = int(input("Enter number of resource types: "))

print("\nEnter Allocation Matrix:")
alloc = []
for i in range(n):
    alloc.append(list(map(int, input().split())))

print("\nEnter Maximum Matrix:")
maxm = []
for i in range(n):
    maxm.append(list(map(int, input().split())))

print("\nEnter Available Resources:")
avail = list(map(int, input().split()))

need = []
for i in range(n):
    row = []
    for j in range(m):
        row.append(maxm[i][j] - alloc[i][j])
    need.append(row)

finish = [False] * n
safe = []

while len(safe) < n:
    found = False

    for i in range(n):
        if not finish[i]:
            if all(need[i][j] <= avail[j] for j in range(m)):
                for j in range(m):
                    avail[j] += alloc[i][j]

                safe.append(i)
                finish[i] = True
                found = True

    if not found:
        print("\nSystem is NOT in Safe State.")
        exit()

print("\nSystem is in Safe State.")
print("Safe Sequence:", end=" ")
for p in safe:
    print(f"P{p}", end=" ")

print()