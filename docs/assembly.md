# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 5: `func_80055770`, `func_800559E0`, `func_80055B70`, `func_80055DD0`, `func_80055EC0` |
| a leaf function that starts in $t2 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 3: `func_80035E0C`, `func_80035E24`, `func_80035E34` |
| writes s8 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 2: `func_800285B0`, `saveRegistersToBuffer` |
| you set it aside: agent proposal (manual-cfaab91957344560), approved by you: 14 insns: nop; nop; divu $a0,$a1 (2-operand macro, leaves a dead mflo $a0); mfhi $v0; nops; jr $ra; nop. randomIndex calls the entry nops directly. a % b judges 710 (510 under -g) at best; no compiler emits the entry nops or the dead mflo; earlier agent assembled these exact bytes with KMC as. | 1: `moduloU32` |
| you set it aside: agent proposal (manual-cfaab91957344560, manual-16ddfd4eb56f4dac), approved by you: 37 insns, adjacent to debugPrintf (already asm). Saves $ra to a word in .text (lui $at; sw $ra,%lo(D_800284C0)($at); lui/lw reload) around jal startFormattedText; $sp moves -0x28, +0x2C (beqz delay slot) and -4 so the callee gets the caller varargs shifted one word; loads $fp unused; explicit nops in jal delay slots; no direct callers. C reconstruction judges 1281 at best; no compiler produces these frame moves or a text-resident spill slot. / sw $ra, %lo(D_800284C0)($at) before jal startFormattedText; lw $ra, %lo(D_800284C0)($ra) after; addiu $sp,$sp,0x2C in beqz slot then addiu $sp,$sp,-0x4 at the shared exit; lw $fp,0x14($sp) restored though never saved by C | 1: `func_800284C4` |
| 3 agents (manual-31f5f1f9703742db, manual-f08cd8bdf7ba41ab, manual-fa421832cc9d471a) found no C makes it: Tried C call (700, frame+jal), goto self (150), inline asm (refused by judge). Target j debugPrintNoop; nop is a hand-written asm stub no compiler here emits; set_aside proposed. | 1: `debugPrintf` |
| you set it aside: agent proposal (manual-16ddfd4eb56f4dac), approved by you: sw $ra,0($a0); sw $sp,4($a0); sw $fp,8($a0); sw $gp,0xC($a0); sw $s0..$s7; sdc1 $fs0..$fs5,0x30..0x58($a0); jr $ra | 1: `saveCpuContext` |
| you set it aside: agent proposal (manual-181dc84873b04521), approved by you: Hand-written MIPS assembly (GSM 06.10 RPE decoder, sibling of func_80035994 which is already marked asm): uses bltzal $zero, func_8003598C + addiu $t7, $ra, 0xD4 to read an inline 8-byte table at 0x8003598C, uses $at as a general scratch register throughout, ori rd,$zero,imm for small constants, and explicit MIPS-I load delay slot nops. | 1: `func_800358A0` |
| a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_80035994` |
| writes s7 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_80035A50` |
| you set it aside: Hand-written GSM 06.10 MIPS assembly | 1: `func_80035C14` |
| 3 agents (claude-sonnet, manual-5d105afb0d1f4ea6, manual-f808f21d1f5d4c88) found no C makes it: Hand-written assembly: called with bal from func_80035C14, jumps through a callback in $t3 (jalr $t3) eight times with arguments in $t0-$t4, saves $ra in $t5, results built in $t6-$t9. No C calling convention; set aside as assembly with func_80035C14. | 1: `func_80035D68` |
| a leaf function that starts in $t4 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_80035E4C` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 1: `func_800512D0` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8005185C` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |
| 3 agents (manual-4952f08d805b49f8, manual-6cd9341694484e7d, manual-f08cd8bdf7ba41ab) found no C makes it: opus-rip-3 agrees: hand-written debug-port stub ($at held across insns, dead $v0=$a1, nop); set_aside already proposed and pending the user. | 1: `debugPortSend` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x800205F0` | `moduloU32` | 56 bytes | you set it aside: agent proposal (manual-cfaab91957344560), approved by you: 14 insns: nop; nop; divu $a0,$a1 (2-operand macro, leaves a dead mflo $a0); mfhi $v0; nops; jr $ra; nop. randomIndex calls the entry nops directly. a % b judges 710 (510 under -g) at best; no compiler emits the entry nops or the dead mflo; earlier agent assembled these exact bytes with KMC as. | Agents agreed |
| `0x800284C4` | `func_800284C4` | 136 bytes | you set it aside: agent proposal (manual-cfaab91957344560, manual-16ddfd4eb56f4dac), approved by you: 37 insns, adjacent to debugPrintf (already asm). Saves $ra to a word in .text (lui $at; sw $ra,%lo(D_800284C0)($at); lui/lw reload) around jal startFormattedText; $sp moves -0x28, +0x2C (beqz delay slot) and -4 so the callee gets the caller varargs shifted one word; loads $fp unused; explicit nops in jal delay slots; no direct callers. C reconstruction judges 1281 at best; no compiler produces these frame moves or a text-resident spill slot. / sw $ra, %lo(D_800284C0)($at) before jal startFormattedText; lw $ra, %lo(D_800284C0)($ra) after; addiu $sp,$sp,0x2C in beqz slot then addiu $sp,$sp,-0x4 at the shared exit; lw $fp,0x14($sp) restored though never saved by C | Agents agreed |
| `0x8002854C` | `debugPrintf` | 8 bytes | 3 agents (manual-31f5f1f9703742db, manual-f08cd8bdf7ba41ab, manual-fa421832cc9d471a) found no C makes it: Tried C call (700, frame+jal), goto self (150), inline asm (refused by judge). Target j debugPrintNoop; nop is a hand-written asm stub no compiler here emits; set_aside proposed. | Agents agreed |
| `0x80028560` | `saveCpuContext` | 80 bytes | you set it aside: agent proposal (manual-16ddfd4eb56f4dac), approved by you: sw $ra,0($a0); sw $sp,4($a0); sw $fp,8($a0); sw $gp,0xC($a0); sw $s0..$s7; sdc1 $fs0..$fs5,0x30..0x58($a0); jr $ra | Agents agreed |
| `0x800285B0` | `func_800285B0` | 80 bytes | writes s8 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80028600` | `saveRegistersToBuffer` | 152 bytes | writes s8 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x800358A0` | `func_800358A0` | 236 bytes | you set it aside: agent proposal (manual-181dc84873b04521), approved by you: Hand-written MIPS assembly (GSM 06.10 RPE decoder, sibling of func_80035994 which is already marked asm): uses bltzal $zero, func_8003598C + addiu $t7, $ra, 0xD4 to read an inline 8-byte table at 0x8003598C, uses $at as a general scratch register throughout, ori rd,$zero,imm for small constants, and explicit MIPS-I load delay slot nops. | Agents agreed |
| `0x80035994` | `func_80035994` | 180 bytes | a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80035A50` | `func_80035A50` | 452 bytes | writes s7 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80035C14` | `func_80035C14` | 340 bytes | you set it aside: Hand-written GSM 06.10 MIPS assembly | Agents agreed |
| `0x80035D68` | `func_80035D68` | 164 bytes | 3 agents (claude-sonnet, manual-5d105afb0d1f4ea6, manual-f808f21d1f5d4c88) found no C makes it: Hand-written assembly: called with bal from func_80035C14, jumps through a callback in $t3 (jalr $t3) eight times with arguments in $t0-$t4, saves $ra in $t5, results built in $t6-$t9. No C calling convention; set aside as assembly with func_80035C14. | Agents agreed |
| `0x80035E0C` | `func_80035E0C` | 24 bytes | a leaf function that starts in $t2 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80035E24` | `func_80035E24` | 16 bytes | a leaf function that starts in $t2 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80035E34` | `func_80035E34` | 24 bytes | a leaf function that starts in $t2 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80035E4C` | `func_80035E4C` | 84 bytes | a leaf function that starts in $t4 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x800512D0` | `func_800512D0` | 1,420 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8005185C` | `func_8005185C` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80055770` | `func_80055770` | 112 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x800557E4` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x800559E0` | `func_800559E0` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80055B70` | `func_80055B70` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80055DD0` | `func_80055DD0` | 236 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80055EC0` | `func_80055EC0` | 244 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80056110` | `debugPortSend` | 20 bytes | 3 agents (manual-4952f08d805b49f8, manual-6cd9341694484e7d, manual-f08cd8bdf7ba41ab) found no C makes it: opus-rip-3 agrees: hand-written debug-port stub ($at held across insns, dead $v0=$a1, nop); set_aside already proposed and pending the user. | Agents agreed |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
