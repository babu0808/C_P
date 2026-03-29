    .section .rdata
    .globl _binary_config_start
    .globl _binary_config_end

_binary_config_start:
    .incbin "config.bin"
_binary_config_end:
