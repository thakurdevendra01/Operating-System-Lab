requests = [98, 183, 37, 122, 14, 65, 67]
head = 53
total = 0

requests.sort()

print("C-LOOK Disk Scheduling")
print("Initial Head Position:", head)

print("\nSeek Sequence:", head, end="")

right = [x for x in requests if x >= head]
left = [x for x in requests if x < head]

# Move right
for request in right:
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

# Jump to smallest request
if left:
    total += abs(head - left[0])
    head = left[0]
    print(" ->", head, end="")

    # Continue moving right
    for request in left[1:]:
        total += abs(head - request)
        head = request
        print(" ->", head, end="")

print("\nTotal Head Movement =", total)