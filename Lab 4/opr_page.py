pages = [1, 2, 3, 4, 2, 1]
frames = []
size = 3
faults = 0

for i in range(len(pages)):
    if pages[i] not in frames:
        if len(frames) < size:
            frames.append(pages[i])
        else:
            farthest = -1
            index = 0

            for j in range(len(frames)):
                if frames[j] not in pages[i + 1:]:
                    index = j
                    break
                pos = pages[i + 1:].index(frames[j])
                if pos > farthest:
                    farthest = pos
                    index = j

            frames[index] = pages[i]

        faults += 1

print("Total Page Faults =", faults)