# WAP to create process and terminate process in Python

import os
import time
from multiprocessing import Process

def child_process(task_name=None):
    """Function that runs in the child process"""
    print("This is the child process")
    print("Child Process ID:", os.getpid())

    # Simulate work
    time.sleep(2)

    print("Child process terminated")

if __name__ == "__main__":
    p = Process(target=child_process)

    p.start()

    print("This is the parent process")
    print("Parent Process ID:", os.getpid())

    p.join()

    print("Exiting the process")