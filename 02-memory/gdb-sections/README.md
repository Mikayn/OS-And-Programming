# Lab 3.1: Text and Data Segments
 
## [-] Objective
 
Use GDB to see where code, constant strings and initialised variables sit in memory.

## [-] Prior Information to Know
 
- **What does `-g` do?** Adds debugging information, such as line numbers and variable names.
- **What is a breakpoint?** A point where GDB pauses the program.
- **`.data` vs `.bss`?** `.data` holds globals with non-zero starting values. `.bss` holds uninitialised or zero ones.
- **Pointer vs string?** The pointer is in `.data` and can be changed. The text it points to is in `.rodata` and cannot.

---
 
## [-] Laboratory Procedures
 
**Building the executable:**
 
```bash
gcc -g demo.c -o demo
gdb ./demo
```
 
**Setting the breakpoint and running:**
 
```
(gdb) break 22
Breakpoint 1 at 0x11d1: file demo.c, line 23.
(gdb) run
Breakpoint 1, main () at demo.c:23
23	    printf("Ready for Text/Data segment inspection!\n");
```
 
**Mapping the sections:**
 
```
(gdb) info files
        file type elf64-x86-64.
        Entry point: 0x555555555060
        0x0000555555555060 - 0x00005555555551e7 is .text
        0x0000555555556000 - 0x00005555555560e8 is .rodata
        0x0000555555558010 - 0x0000555555558030 is .data
        0x0000555555558030 - 0x0000555555558038 is .bss
```
 
**Auditing initialised data:**
 
```
(gdb) print &data_global_var
$1 = (int *) 0x555555558020 <data_global_var>
(gdb) x/wx &data_global_var
0x555555558020 <data_global_var>:	0x12345678
(gdb) print text_string_literal
$2 = 0x555555556008 "Text_Segment_Verification"
(gdb) x/s text_string_literal
0x555555556008:	"Text_Segment_Verification"
(gdb) print &text_string_literal
$3 = (const char **) 0x555555558028 <text_string_literal>
(gdb) x/4bx &data_global_var
0x555555558020 <data_global_var>:	0x78	0x56	0x34	0x12
```
 
**Finishing:**
 
```
(gdb) continue
(gdb) quit
```
 
---

## [-] Section Addresses

| Section | Start | End |
|---|---|---|
| `.text` | `0x555555555060` | `0x5555555551e7` |
| `.rodata` | `0x555555556000` | `0x5555555560e8` |
| `.data` | `0x555555558010` | `0x555555558030` |
| `.bss` | `0x555555558030` | `0x555555558038` |

---

### [-] Verification Questions

#### [>] Task B
 
**1. Which hardware architecture is this?**  
x86-64 (64-bit). The host library path is `/usr/lib/x86_64-linux-gnu/` and the file type is `elf64-x86-64`.
 
**2. Address of the initialised global variable?**  
`data_global_var` is at `0x555555558020`.
 
**3. Data vs Text code, which is lower?**  
`check_execution` (`CHECK_ADDR`) is lower than `data_global_var` (`0x555555558020`), so the Text segment sits below the Data segment.
 
**4. Why line 23 and not 22?**  
Line 22 is a comment, so it has no machine code. GDB moves to the next line that does.
 
#### [>] Task C
 
**1. What does `elf64-x86-64` tell us?**    
It is a 64-bit ELF file, so addresses are 8 bytes. x86-64 stores bytes in little-endian order.
 
**2. Does `check_execution` fit inside `.text`?**  
Yes: `0x555555555060 <= CHECK_ADDR < 0x5555555551e7`.
 
**3. Does the string fall inside `.rodata`?**  
Yes: `0x555555556000 <= 0x555555556008 < 0x5555555560e8`.
 
**4. Does the global variable fit inside `.data`?**  
Yes: `0x555555558010 <= 0x555555558020 < 0x555555558030`.
 
**5. Which is lower, `.data` or `.bss`?**  
`.data` is lower. `.bss` starts at `0x555555558030`, whereas `.data` starts at `0x555555558010`.
 
#### [>] Task D
 
| Command | Output | Meaning |
|---|---|---|
| `print &data_global_var` | `0x555555558020` | Address of the variable, in `.data` |
| `x/wx &data_global_var` | `0x12345678` | The 4-byte value stored there |
| `print text_string_literal` | `0x555555556008` | Where the pointer points, in `.rodata` |
| `x/s text_string_literal` | `"Text_Segment_Verification"` | The string at that address |
| `print &text_string_literal` | `0x555555558028` | Address of the pointer itself, in `.data` |

--- 

### [-] Post Lab Assessment

**1. Little Endian or Big Endian?**  
The source says `0x12345678`, but `x/4bx` shows the bytes in memory as `78 56 34 12`. The least significant byte is at the lowest address, so my system is **little-endian**.

**2. Why separate `.text` and `.rodata`?**  
`.text` must be executable (`r-x`) whereas `.rodata` must not be (`r--`). Keeping them on separate pages lets the OS set different permissions. The CPU also fetches code through the instruction cache (I-Cache), while constants are read through the data cache (D-Cache).