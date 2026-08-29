requests = [98, 183, 37, 122, 14, 65, 67]
head = 53
disk_size = 200
total = 0

requests.sort()

print("C-SCAN Disk Scheduling")
print("Initial Head Position:", head)

print("\nSeek Sequence:", head, end="")

# Requests to the right
right = [x for x in requests if x >= head]
left = [x for x in requests if x < head]

for request in right:
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

# Move to end
total += abs(head - (disk_size - 1))
head = disk_size - 1
print(" ->", head, end="")

# Jump to beginning
total += disk_size - 1
head = 0
print(" ->", head, end="")

# Service requests from beginning
for request in left:
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

print("\nTotal Head Movement =", total)