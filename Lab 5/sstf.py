requests = [98, 183, 37, 122, 14, 65, 67]
head = 53
total = 0
remaining = requests.copy()

print("SSTF Disk Scheduling")
print("Request Queue:", requests)
print("Initial Head Position:", head)

print("\nSeek Sequence:", head, end="")

while remaining:
    nearest = min(remaining, key=lambda x: abs(head - x))

    total += abs(head - nearest)
    head = nearest
    remaining.remove(nearest)

    print(" ->", head, end="")

print("\nTotal Head Movement =", total)