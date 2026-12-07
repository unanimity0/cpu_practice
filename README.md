# Tiny CPU Simulator in C

I built this simulator to understand how a CPU steps through a program and how a conditional jump changes which instruction runs next.

The CPU starts with one integer register (`r = 0`) and a program counter (`pc = 0`). The program is stored in two arrays. At each address, one array holds the **opcode** (which operation to perform) and the other holds the **operand** (a value or jump address). Each pass through the loop executes one instruction.

## Build and run

From the folder containing `cpu_practice.c`, run these commands in Windows PowerShell with GCC installed.

```powershell
gcc -std=c11 -Wall -Wextra cpu_practice.c -o cpu_sim.exe
.\cpu_sim.exe
```

The program prints two integers in order, the final register value and the address where execution halted.

## Instruction set

| Opcode | Instruction | Effect |
|---|---|---|
| 0 | `HALT` | Stop at the current address. |
| 1 | `LOAD n` | Set `r` to `n` and advance `pc` by one. |
| 2 | `ADD n` | Add `n` to `r` and advance `pc` by one. |
| 3 | `SUB n` | Subtract `n` from `r` and advance `pc` by one. |
| 4 | `JZ target` | If `r == 0`, set `pc` to `target`. Otherwise, advance `pc` by one. |

## Try the conditional jump

| Address | Instruction |
|---|---|
| 0 | `LOAD 0` |
| 1 | `JZ 3` |
| 2 | `ADD 3` |
| 3 | `ADD 4` |
| 4 | `SUB 13` |
| 5 | `HALT` |

With `LOAD 0`, the jump sends execution straight to address 3, skipping `ADD 3`. Change the first operand from `0` to `1`, then rebuild and run to see both additions execute.

| First instruction | Register calculation | Output |
|---|---|---|
| `LOAD 0` | `0 + 4 - 13` | `-9 5` |
| `LOAD 1` | `1 + 3 + 4 - 13` | `-5 5` |
