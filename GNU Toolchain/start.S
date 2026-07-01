    .section .text.start
    .global _start

_start:
    /* Set stack pointer to top of 64 KB SRAM. */
    la sp, _stack_top

    /* Clear .bss so uninitialized globals start at zero. */
    la t0, _sbss
    la t1, _ebss
1:
    bgeu t0, t1, 2f
    sw zero, 0(t0)
    addi t0, t0, 4
    j 1b

2:
    call main

3:
    j 3b
