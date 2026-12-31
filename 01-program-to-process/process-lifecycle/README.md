# Process Lifecycle
 
## [-] Introduction
 
A `.c` file only sits on disk. Once it is compiled and run, it becomes a **process**. The kernel gives it a PID, records its parent (what ran that program), and collects an exit code when it ends. These five programs make each of those visible from the terminal.
