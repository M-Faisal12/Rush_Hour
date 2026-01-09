Trail_eraser PROC             ; Erases previous trail of car produced when moved
    mov eax,[esp+4]
    call settextcolor
    mov dl,X
    mov dh,Y
    call gotoxy
    call Ma
    call NormalizeColor
    ret
Trail_eraser ENDP

Car PROC                    ; Car rendering
    mov ebp,esp
    call Color
    call settextcolor
    mov dl,X
    mov dh,Y
    call gotoxy
    call Ma
    call NormalizeColor
    ret 8
Car endp

