
```markdown
# Addressing Modes Simulator

## Overview
This program simulates different CPU addressing modes used in computer architecture. It shows how memory addresses are calculated and how data flows between registers and memory.

## Addressing Modes Demonstrated

| Mode | Example | Explanation |
|------|---------|-------------|
| Direct | `LOAD R1, [1000]` | Directly access memory address 1000 |
| Immediate | `ADD R2, R1, #5` | Use constant value from instruction |
| Indirect | `LOAD R3, [R4]` | Use register value as memory address |
| Indexed | `STORE R2, [R4+8]` | Base address from register + offset |

## Connection to C++ Pointers
This simulator directly maps to pointer concepts:
- `ptr` = address stored in register (indirect)
- `*ptr` = value at that address (dereferencing)
- `ptr + offset` = indexed addressing

## Sample Output
