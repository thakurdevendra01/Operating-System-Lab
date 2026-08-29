pages = [1, 2, 3, 4, 1, 2]
frame = []
size = 3
faults = 0

for page in pages:
    if page not in frame:
        if len(frame) < size:
            frame.append(page)
        else:
            frame.pop(0)
            frame.append(page)
        faults += 1

print("Total Page Faults =", faults)