    .section .rdata
    .globl _binary_data_start
    .globl _binary_data_end

_binary_data_start:
    .incbin "data.txt"
_binary_data_end:
