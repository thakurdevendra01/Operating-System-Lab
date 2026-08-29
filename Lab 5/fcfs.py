requests = [98, 183, 37, 122, 14, 65, 67]
head = 53
total = 0

print("FCFS Disk Scheduling")
print("Request Queue:", requests)
print("Initial Head Position:", head)

print("\nSeek Sequence:", head, end="")

for request in requests:
    total += abs(head - request)
    head = request
    print(" ->", head, end="")

print("\nTotal Head Movement =", total)