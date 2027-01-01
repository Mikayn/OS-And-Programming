# Process Lifecycle
 
## [-] Introduction
 
A `.c` file only sits on disk. Once it is compiled and run, it becomes a **process**. The kernel gives it a PID, records its parent (what ran that program), and collects an exit code when it ends. These five programs make each of those visible from the terminal.

---

## [-] Objectives

- Find running process with `ps`.
- Read a process's PID and its parent's PID. 
- Use standard input and output. 
- Report suces or failure to the shell using exit codes. 

---

## [-] Program Breakdown

| Program | What it does | Concept |
|---|---|---|
| `long_running_ps.c` | Stays alive for about 30 seconds | Observing a running process |
| `pid_and_ppid.c` | Prints its PID and PPID, then sleeps 20 seconds | Parent and child processes |
| `io_streams.c` | Reads a name and greets you | stdin and stdout |
| `exit_codes.c` | Exits 0 for a positive number, otherwise 1 | Exit status |
| `conditionals.c` | Continues (5 second sleep, exit 0) or aborts (exit 1) | Control flow and exit status |
<br>

---

## [-] Commands
 
### Compile
 
```bash
gcc long_running_ps.c -o long_running_ps
gcc pid_and_ppid.c -o pid_and_ppid
gcc io_streams.c -o io_streams
gcc exit_codes.c -o exit_codes
gcc conditionals.c -o conditionals
```

---

#### 1. Long-running process
 
```bash
./long_running_ps &
ps aux | grep 'long_running_ps'
```
 
`&` runs it in the background so the same terminal can inspect it. 
 
#### 2. PID and PPID
 
```bash
./pid_and_ppid &
ps -p $! -o pid,ppid
echo "Shell PID: $$"
```
 
`$!` gives the most recent background process's PID. `$$` gives the PID of the shell.  
The program's PPID should match the shell's PID, because the shell started it.
 
#### 3. Input and output
 
```bash
./io_streams
# Enter a name
```
<br>
Here, the user enters the name after the program waits for an input. 

```bash
echo "Aryan" | ./io_streams
```
 
Here, it feeds stdin from a pipe instead of being prompted. The program does not wait (as the input is already passed), but the "Enter your name" prompt still prints in the same line. 
 
#### 4. Exit codes
 
```bash
echo 5 | ./exit_codes # positive int -> success
echo "exit: $?"    # exit: 0

echo -3 | ./exit_codes # negative int -> failure
echo "exit: $?"    # exit: 1
```
 
#### 5. Continue or abort
 
```bash
./conditionals    # enter 1 or 0
echo "exit: $?"
```

