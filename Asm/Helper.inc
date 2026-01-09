Color PROC                  ; Simply make eax ready for coloring
    mov ebp,esp
    mov eax,[ebp+8]
    mov ebx,16
    mul ebx
    add eax,[ebp+12]
    ret
Color endp

NormalizeColor PROC         ; Sets previously pushed color to remove trail
    mov eax,0F0h
    call settextcolor
    ret
NormalizeColor endp

Ma PROC uses edx
    mov edx, OFFSET msg1
    call WriteString
    ret
Ma ENDP

Get_Distance PROC            ;Give distance b/w two points
    mov dl, bl
    sub dl, al     
    jns R
    neg dl         
R:
    mov dh, bh
    sub dh, ah     
    jns O
    neg dh
O:
    add dl,dh
    movzx eax, dl    
    ret
Get_Distance endp

Pausee PROC                                 ;Pause and stop currently playing music
mov al,Currunt_Channel
cmp al,0
jne P1
  INVOKE mciSendStringA,ADDR stopCommand_S1,NULL,0,NULL
  jmp P4
P1:
cmp al,1
jne P2
  INVOKE mciSendStringA,ADDR stopCommand_S2,NULL,0,NULL
  jmp P4
P2:
cmp al,2
jne P3
  INVOKE mciSendStringA,ADDR stopCommand_S3,NULL,0,NULL
  jmp P4
P3:
cmp al,3
jne P4
  INVOKE mciSendStringA,ADDR stopCommand_S4,NULL,0,NULL
  jmp P4
P4:
  mov eax,04h
  call SetTextColor
  mov dl,50
  mov dh,7
  call gotoxy
  mov edx,offset msg
  call WriteString
  mov eax,0Fh
  call SetTextColor
  mov eax, gameSpeed
Infinite:
  call Delay
  call ReadKey
  jz R
  cmp al,'p'
  je O
R:
jmp Infinite
O:
mov al,Currunt_Channel
cmp al,0
jne R1
  INVOKE mciSendStringA,ADDR playCommand_S1,NULL,0,NULL
  jmp R4
R1:
cmp al,1
jne R2
  INVOKE mciSendStringA,ADDR playCommand_S2,NULL,0,NULL
  jmp R4
R2:
cmp al,2
jne R3
  INVOKE mciSendStringA,ADDR playCommand_S3,NULL,0,NULL
  jmp R4
R3:
cmp al,3
jne R4
  INVOKE mciSendStringA,ADDR playCommand_S4,NULL,0,NULL
  jmp R4
R4:
ret
Pausee endp