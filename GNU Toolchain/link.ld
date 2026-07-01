/* Linker script for PicoRV32 SoC firmware
 * SRAM: 0x0000_0000 - 0x0000_FFFF, 64 KB
 * Output/result debug area starts at 0x0000_8000, so firmware must stay below it.
 */

OUTPUT_ARCH(riscv)
ENTRY(_start)

MEMORY
{
    SRAM (rwx) : ORIGIN = 0x00000000, LENGTH = 64K
}

SECTIONS
{
    . = ORIGIN(SRAM);

    .text :
    {
        KEEP(*(.text.start))
        *(.text*)
    } > SRAM

    .rodata :
    {
        *(.rodata*)
        *(.srodata*)
    } > SRAM

    .data :
    {
        . = ALIGN(4);
        _sdata = .;
        *(.data*)
        *(.sdata*)
        . = ALIGN(4);
        _edata = .;
    } > SRAM

    .bss (NOLOAD) :
    {
        . = ALIGN(4);
        _sbss = .;
        *(.bss*)
        *(.sbss*)
        *(COMMON)
        . = ALIGN(4);
        _ebss = .;
    } > SRAM

    . = ALIGN(4);
    _end = .;

    _stack_top = ORIGIN(SRAM) + LENGTH(SRAM);

    /* Keep firmware away from the SRAM result/debug area used by main.c. */
    ASSERT(_end < 0x00008000, "Firmware is too large; it overlaps the DCT result area at 0x00008000")
}
