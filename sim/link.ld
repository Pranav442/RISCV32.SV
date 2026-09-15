OUTPUT_ARCH("riscv")
ENTRY(_start)

SECTIONS
{
/* Ins ROM from 0x0 */
. = 0x00000000;
.text : { *(.text) }

/* Data mem offset */
. = 0x00001000;
.data : { *(.data) }
.bss : { *(.bss) }

_stack_top = 0x00002000;
}
