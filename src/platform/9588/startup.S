    .set noreorder
    .section .text.bda_entry,"ax",@progbits
    .align 2
    .globl bda_entry
    .ent bda_entry
bda_entry:
    addiu $sp,$sp,-32
    sw $ra,28($sp)
    lui $t0,%hi(__bss_start)
    addiu $t0,$t0,%lo(__bss_start)
    lui $t1,%hi(__bss_end)
    addiu $t1,$t1,%lo(__bss_end)
1:
    sltu $t2,$t0,$t1
    beqz $t2,2f
    nop
    sw $zero,0($t0)
    b 1b
    addiu $t0,$t0,4
2:
    jal hss_application_main
    nop
    lw $ra,28($sp)
    jr $ra
    addiu $sp,$sp,32
    .end bda_entry
