import threading
import time

# Create a semaphore allowing only 1 thread at a time
semaphore = threading.Semaphore(1)

def process(name):
    print(f"{name} is waiting...")
    
    semaphore.acquire()      # Wait operation
    print(f"{name} entered the critical section.")

    time.sleep(2)            # Simulate work

    print(f"{name} leaving the critical section.")
    semaphore.release()      # Signal operation

# Create threads
t1 = threading.Thread(target=process, args=("Process 1",))
t2 = threading.Thread(target=process, args=("Process 2",))
t3 = threading.Thread(target=process, args=("Process 3",))

# Start threads
t1.start()
t2.start()
t3.start()

# Wait for all threads to finish
t1.join()
t2.join()
t3.join()

print("All processes completed.")