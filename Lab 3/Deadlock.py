n = int(input("Enter number of processes: "))

alloc = list(map(int, input("Enter Allocation for each process: ").split()))

maximum = list(map(int, input("Enter Maximum Need for each process: ").split()))

available = int(input("Enter Available Resource Instances: "))

need = []
finish = [False] * n
safe = []

for i in range(n):
    need.append(maximum[i] - alloc[i])

while len(safe) < n:
    found = False

    for i in range(n):
        if not finish[i] and need[i] <= available:
            available += alloc[i]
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