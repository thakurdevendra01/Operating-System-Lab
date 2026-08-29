// WAP to create and terminate a process in Dev-C++ (Windows)

#include <windows.h>
#include <stdio.h>

int main() {
    STARTUPINFO si;
    PROCESS_INFORMATION pi;

    // Initialize structures
    ZeroMemory(&si, sizeof(si));
    si.cb = sizeof(si);
    ZeroMemory(&pi, sizeof(pi));

    // Create a child process (Notepad)
    if (!CreateProcess(
            NULL,           // No module name
            "notepad.exe",  // Command line
            NULL,           // Process handle not inheritable
            NULL,           // Thread handle not inheritable
            FALSE,          // Set handle inheritance to FALSE
            0,              // No creation flags
            NULL,           // Use parent's environment block
            NULL,           // Use parent's starting directory
            &si,            // Pointer to STARTUPINFO structure
            &pi)) {         // Pointer to PROCESS_INFORMATION structure

        printf("Process creation failed!\n");
        return 1;
    }

    printf("Parent Process Running\n");
    printf("Child Process Created Successfully\n");
    printf("Child Process ID: %lu\n", pi.dwProcessId);

    Sleep(5000); // Wait for 5 seconds

    // Terminate the child process
    TerminateProcess(pi.hProcess, 0);
    printf("Child Process Terminated\n");

    // Close handles
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);

    return 0;
}
