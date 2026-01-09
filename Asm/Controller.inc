Pressed_UP proc
  call Trail_eraser
  dec Y
  mov edx,1
  call Building_Collision
  ret
Pressed_UP endp

Pressed_DOWN proc
  call Trail_eraser
  inc Y
  mov edx,2
  call Building_Collision
  ret
Pressed_DOWN endp

Pressed_Left proc
  call Trail_eraser
  dec X
  mov edx,3
  call Building_Collision
  ret
Pressed_Left endp

Pressed_Right proc
  call Trail_eraser
  inc X
  mov edx,4
  call Building_Collision
  ret
Pressed_Right endp

Controller proc uses eax ebx ecx edx
  mov eax, gameSpeed
  call Delay
  call ReadKey
  jz R
  cmp ah,72
  je up
  cmp ah,80
  je DOWN
  cmp ah,75
  je Left
  cmp ah,77
  je Right
  cmp al,' '
  je Space_Bar_Pressed
  cmp al,'p'
  je pa
  cmp ah,01h
  je ESEE
  cmp al,'r'
  je Change
  cmp al,'s'
  je Stop_Radio
  cmp ah,3Fh
  je SSS
  jmp R
Stop_Radio:                   ;Press S for stopping radio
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
jmp R
Change:             ;Press R for changing or turning on radio
  call Radio
jmp R
Pa:                 ;P for pause
call Pausee
jmp R
Space_Bar_Pressed:            ;For Pick and drop 
  call Passenger_Pick
  call Passenger_Drop
  jmp R
up:
  call Pressed_UP
  jmp R
down: 
  call Pressed_DOWN
  jmp R
left:
  call Pressed_Left
  jmp R
right:
  call Pressed_Right
  jmp R
SSS:                         ;Handles F5 save functionality
   call Save
   mov dl,45
   mov dh,20
   call gotoxy
   mov edx,offset msg0
   call writestring
   mov eax,200
   call delay
jmp R
ESEE:                        ;Handles Esc and quits the game 
  mov byte ptr Escaped,1
R:
  call Validate_Boundaries     ;Validate that chosen dim for car isn't violating boundaries
  ret
Controller endp