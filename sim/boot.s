.global _start
.section .text

_start:
	#load sp address defined in linker script
	la sp, _stack_top
	#jump to c
	call main

end_loop:
	j end_loop
