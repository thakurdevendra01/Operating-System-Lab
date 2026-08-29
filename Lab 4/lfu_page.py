pages = [1, 2, 3, 4, 5, 6, 7, 8]   # 8 page references
frames = []
freq = {}
size = 3
faults = 0

for page in pages:
    if page in frames:
        freq[page] += 1
    else:
        if len(frames) < size:
            frames.append(page)
        else:
            lfu = min(frames, key=lambda x: freq[x])
            frames.remove(lfu)
            del freq[lfu]
            frames.append(page)

        freq[page] = 1
        faults += 1

print("Total Page Faults =", faults)