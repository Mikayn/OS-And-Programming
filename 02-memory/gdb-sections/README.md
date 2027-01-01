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

## [-] Verification Questions

