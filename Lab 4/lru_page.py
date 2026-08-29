pages = [1, 2, 3, 1, 4, 2]
frames = []
recent = {}
size = 3
faults = 0
time = 0

for page in pages:
    time += 1

    if page in frames:
        recent[page] = time
    else:
        if len(frames) < size:
            frames.append(page)
        else:
            lru = min(frames, key=lambda x: recent[x])
            frames.remove(lru)
            del recent[lru]
            frames.append(page)

        recent[page] = time
        faults += 1

print("Total Page Faults =", faults)