# Compiled Javascript (cjsc)

A small compiler written in **C** for a new language called **Compiled
Javascript** (source files use the `.jsx` extension). It translates a
`.jsx` source file all the way down to a native **Linux x86-64
executable** through six explicit stages — and it carries its **own
assembler and linker**, so no external toolchain (no nasm, no GNU ld,
no libc) is required to produce the executable:

```
index.jsx  ──lex/parse──▶  AST
              │
              ▼
        index.ir        (intermediate code)      stage 3
              │
              ▼
        index.s         (x86-64 assembly, SysV)  stage 4
              │  cjsc's own assembler (src/asm.c)
              ▼
        index.cjo + io.cjo   (cjsc object files) stage 5
              │  cjsc's own linker (src/linker.c)
              ▼
        index           (Linux ELF executable)   stage 6
```