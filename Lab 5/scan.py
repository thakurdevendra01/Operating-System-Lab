requests = [98, 183, 37, 122, 14, 65, 67]
head = 53
disk_size = 200
total = 0

requests.sort()

print("SCAN Disk Scheduling")
print("Initial Head Position:", head)

print("\nSeek Sequence:", head, end="")

right = [x for x in requests if x >= head]
left = [x for x in requests if x < head]

for request in right:
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

total += abs(head - (disk_size - 1))
head = disk_size - 1
print(" ->", head, end="")

for request in reversed(left):
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

print("\nTotal Head Movement =", total)