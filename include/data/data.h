#ifndef DATA_DATA_H
#define DATA_DATA_H

/* For src/data: variables and tables that no code unit owns. tools/elf_layout.py puts every
   object at its symbols.txt address, so the order in these files does not matter. */

#pragma force_active on
#pragma explicit_zero_data on

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

#define SECTION(name) __declspec(section name)

/* Proc scripts: a command is one word (argument, opcode); the opcode's first
   digit is the length in words, so 0x2xxx and 0x3xxx take values after it. */
#define CMD(op, arg) ((u32)(arg) << 16 | (op))
#define CMD_VALUE(op, arg, value) CMD(op, arg), (u32)(void *)(value)
#define CMD_VALUES(op, arg, value1, value2) CMD(op, arg), (u32)(void *)(value1), (u32)(void *)(value2)
#define END 0

#endif
