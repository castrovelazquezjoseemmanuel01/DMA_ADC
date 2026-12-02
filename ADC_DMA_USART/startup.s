        area stack, noinit, readwrite, align=3
stack_mem space 0x400
__initial_sp
        area reset, data, readonly
        export __Vectors
__Vectors
        dcd __initial_sp, Reset_Handler
        dcd Default_Handler, Default_Handler, Default_Handler, Default_Handler, Default_Handler
        dcd 0,0,0,0,Default_Handler,Default_Handler,0,Default_Handler,Default_Handler
        rept 43
        dcd Default_Handler
        endr
        area |.text|, code, readonly
        thumb
        import __main
        export Reset_Handler
Reset_Handler proc
        ldr r0, =__main
        bx r0
        endp
Default_Handler proc
        b Default_Handler
        endp
        end
