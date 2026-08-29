pages = [1, 2, 3, 4, 1, 5]   # Changed reference string
frames = [-1, -1, -1]
ref = [0, 0, 0]

pointer = 0
faults = 0

for page in pages:
    if page in frames:
        ref[frames.index(page)] = 1
    else:
        while ref[pointer] == 1:
            ref[pointer] = 0
            pointer = (pointer + 1) % 3

        frames[pointer] = page
        ref[pointer] = 1
        pointer = (pointer + 1) % 3
        faults += 1

print("Total Page Faults =", faults)