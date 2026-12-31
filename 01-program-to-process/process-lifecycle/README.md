# Process Lifecycle
 
## [-] Introduction
 
A `.c` file only sits on disk. Once it is compiled and run, it becomes a **process**. The kernel gives it a PID, records its parent (what ran that program), and collects an exit code when it ends. These five programs make each of those visible from the terminal.

## [-] Objectives

- Find running process with `ps`.
- Read a process's PID and its parent's PID. 
- Use standard input and output. 
- Report suces or failure to the shell using exit codes. 

## [-] Program Breakdown

| Program | What it does | Concept |
|---|---|---|
| `long_running_ps.c` | Stays alive for about 30 seconds | Observing a running process |
| `pid_and_ppid.c` | Prints its PID and PPID, then sleeps 20 seconds | Parent and child processes |
| `io_streams.c` | Reads a name and greets you | stdin and stdout |
| `exit_codes.c` | Exits 0 for a positive number, otherwise 1 | Exit status |
| `conditionals.c` | Continues (5 second sleep, exit 0) or aborts (exit 1) | Control flow and exit status |