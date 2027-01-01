# Memory: Lecture Examples
 
## [-] Introduction
 
Small programs from the memory lectures. They show how much space each data type takes, and which memory segment a variable lives in.
 
## [-] Programs

| Program | What it does | Concept |
|---|---|---|
| `data_types.c` | Prints the size of common data types using `sizeof` | Data types and memory allocation |
| `memory_layout.c` | Prints the addresses of global, static, local and heap variables | Process memory segments |
| `dynamic_linking.c` | Prints the PID, parent PID and current time using C library functions | Shared libraries and process information |

## [-] Commands
 
### Compile
 
```bash
gcc data_types.c -o data_types
gcc memory_layout.c -o memory_layout
gcc dynamic_linking.c -o dynamic_linking
```
 
### 1. Data type sizes
 
```bash
./data_types
```
 
On a 64-bit Linux system it will print `char` 1, `int` 4, `float` 4, `double` 8, `long` 8, pointer 8.
 
### 2. Memory layout
 
```bash
./memory_layout
```
 
| Variable | Segment |
|---|---|
| `global_var`, `static_var`, `local_static` | Data (they have non-zero starting values) |
| `local_var` | Stack |
| `heap_var` (the pointer itself) | Stack |
| `*heap_var` (what it points to) | Heap |
 
Addresses change between runs because of ASLR.
 
### 3. Shared libraries
 
```bash
./dynamic_linking
ldd dynamic_linking
```
 
`ldd` lists the shared libraries loaded when the program runs, such as `libc`.
 