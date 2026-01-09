include Controller.inc
include Helper.inc
include Graphic.inc
include Modes.inc
include Interfaces.inc

Validate_Boundaries  PROC  uses eax ebx ecx edx
    mov al,X
    cmp al,115
    jg X_Greater
    cmp al,1
    jl X_Lesser
    mov al,Y                          ;Validates left,right and up,down boundaries for player
    cmp al,28
    jg Y_Greater
    cmp al,1
    jl Y_Lesser
    jmp R
X_Greater:
    dec X
    jmp R
Y_Greater:
    dec Y
    jmp R
X_Lesser:
    inc X
    jmp R
Y_Lesser:
    inc Y
    jmp R
R:
    ret
Validate_Boundaries endp


Building_Collision PROC uses eax ebx ecx edx
    mov esi,offset Buildings_X
    mov edi,offset Buildings_Y
    mov ecx,Building_no
LOOP1:
    mov al,X
    mov ah,Y
    mov bl,[esi]
    mov bh,[edi]
    cmp ah,bh
    jne R1
    cmp al,bl
    je R3
    ;inc al
    ;cmp al,bl
    ;je R3
    inc bl
    ;dec al
    cmp al,bl
    jne R1
R3:
    cmp edx,1
    je Y_Lesser
    cmp edx,2
    je Y_Greater
    cmp edx,3
    je X_Lesser
    cmp edx,4
    je X_Greater
R1:
    inc esi
    inc edi
    loop LOOP1
    jmp R
X_Greater:
    dec X
    jmp R
Y_Greater:
    dec Y
    jmp R
X_Lesser:
    inc X
    jmp R
Y_Lesser:
    inc Y
    jmp R
R:
    ret
Building_Collision endp

NPC proc
   call Draw_NPC
   call Move_NPC
   ret
NPC endp

CanMoveNPC proc uses ebx ecx esi edi edx
   mov esi,offset Buildings_X
   mov edi,offset Buildings_Y
   mov ecx,Building_no
LOOP1:
   cmp bl,115
   jge O
   cmp bl,3
   jle O
   cmp bh,28
   jge O
   cmp bh,1
   jle O
   mov al,[esi]
   mov ah,[edi]                         ;Check with buildings

   cmp bh,ah
   jne Next
   cmp bl,al
   je O
   inc al
   cmp bl,al
   je O
Next:
   inc esi
   inc edi
   loop LOOP1
                                       ;NPC Collision check
   mov esi,offset NPC_X
   mov edi,offset NPC_Y
   mov ecx,NPC_no
LOOP2:
   mov al,[esi]
   mov ah,[edi]

   cmp bh,ah
   jne Next2
   cmp bl,al
   je O
Next2:
   inc esi
   inc edi
   loop LOOP2
                                         ;Bonus check
   mov esi,offset Bonus_X
   mov edi,offset Bonus_Y
   mov ecx,Bonus
LOOP3:
   mov al,[esi]
   mov ah,[edi]

   cmp bh,ah
   jne Next3
   cmp bl,al
   je O
Next3:
   inc esi
   inc edi
   loop LOOP3
                                       ;Boxes check
   mov esi,offset Danger_X
   mov edi,offset Danger_Y
   mov ecx,Danger
LOOP4:
   mov al,[esi]
   mov ah,[edi]

   cmp bh,ah
   jne Next4
   cmp bl,al
   je O
Next4:
   inc esi
   inc edi
   loop LOOP4
                                           ; Passenger check
   mov esi,offset Passenger_X
   mov edi,offset Passenger_Y
   mov ecx,Passenger_no
LOOP5:
   mov al,[esi]
   mov ah,[edi]

   cmp bh,ah
   jne Next5
   cmp bl,al
   je O
Next5:
   inc esi
   inc edi
   loop LOOP5
                                              ; Destination check
   mov esi,offset Drop_Location_X
   mov edi,offset Drop_Location_Y
   mov ecx,4
LOOP6:
   mov al,[esi]
   mov ah,[edi]

   cmp bh,ah
   jne Next7
   cmp bl,al
   je O
Next7:
   inc esi
   inc edi
   loop LOOP6
                                ; Player car check
   mov al,X
   mov ah,Y
   cmp bh,ah
   jne Next6
   cmp bl,al
   je O1
Next6:
   xor eax,eax
   ret
O1:
  mov bl,Taxii_Color
  cmp bl,0
  jne Yellow_T
  mov dh,3                           ;Deduct score if collide with NPC
  sub Score,dh
  jmp O
Yellow_T:
  mov dh,2
  sub Score,dh
O:
   mov eax,1
ret
CanMoveNPC endp

Move_NPC proc uses eax ebx ecx edx 
   mov esi,offset NPC_X
   mov edi,offset NPC_Y
   mov edx,offset Previous_turn_NPC
   mov ecx,NPC_no 
LOOP1:
   mov al,[edx]
   cmp al,1
   je Leftside
   cmp al,2
   je UP
   cmp al,3
   je Down
Rightside:                      ;Tries right first to move
   mov bl,[esi]
   mov bh,[edi]
   inc bl
   call CanMoveNPC              ;Checks that is it valid
   cmp eax,0
   jne Pick
   mov byte ptr [edx],0         ;If yes then set NPC previous turn to be 0 which means right
   jmp S
Leftside:
   mov bl,[esi]
   mov bh,[edi]
   dec bl                        ;Tries left
   call CanMoveNPC
   cmp eax,0
   jne Pick
   mov byte ptr [edx],1           ;Sets previous state
   jmp S
Down:
   mov bl,[esi]
   mov bh,[edi]
   inc bh                      ;Check down
   call CanMoveNPC
   cmp eax,0
   jne Pick
   mov byte ptr [edx],3           ;Sets previous state
   jmp S
UP:
   mov bl,[esi]
   mov bh,[edi]                ;Check UP
   dec bh
   call CanMoveNPC
   cmp eax,0
   jne Pick
   mov byte ptr [edx],2           ;Sets previous state
   jmp S
S:
   call Trail_NPC                 ;Remove previous drawn position
   jmp O
Pick:
   mov eax,4                      ;Pick from all directions randomly
   call randomrange
   mov ah,[edx]
   cmp al,ah
   je Pick
   mov [edx],al
O:   
   inc edx
   inc esi
   inc edi
   loop LOOP1
ret
Move_NPC endp

Trail_NPC proc  uses edx ebx
   push ebx
   mov al,[edi]
   movzx eax,al
   mov bl,[esi]
   movzx ebx,bl
   mov dl,Columns                     ;Simply goes to taht position and paint that cell to be white
   movzx edx,dl
   mov dh,15
   ; Trail erasing
   call Place_Color
   pop ebx
   mov [esi],bl
   mov [edi],bh
   ; Draw at new spot
   mov al,[edi]
   movzx eax,al
   mov bl,[esi]
   movzx ebx,bl                            ;Set color of NPC in next move
   mov dl,Columns
   movzx edx,dl
   mov dh,1
   call Place_Color
ret
Trail_NPC endp

Passenger_Pick PROC uses eax edx ebx ecx esi edi
  mov esi,offset Passenger_X
  mov edi,offset Passenger_Y
  mov ecx,Passenger_no
  mov al,Picked
  cmp al,0
  jge LOOP1
  mov al,0
  mov Picked,al
LOOP1:
  mov dl,Picked
  cmp dl,4
  jg Ou
  mov bl,[esi]
  mov bh,[edi]
  mov al,X
  mov ah,Y
  call Get_Distance                              ;Checks for distance 
  cmp eax,5
  jge O
  cmp eax,0
  jne After
  
  mov dh,5                         ;If distance is 0 then deducts score 
  sub Score,dh
  jmp Ou
After:
  mov byte ptr [esi],-1                ;Set this to negative so taht next time this passenger do not get drawn
  mov ebx,0
  mov bl,Picked
  inc byte ptr Picked
  call Get_X_axis
  mov dl,al
  mov Drop_Location_X[ebx],al            ;Set Destination in array 
  call Get_Y_axis
  mov dh,al
  mov Drop_Location_Y[ebx],al
  movzx ebx,dl
  movzx eax,dh
  mov edx,0
  mov dl,Columns
  mov dh,10
  call Place_Color
  jmp Ou
O:
  inc esi
  inc edi
  loop LOOP1
Ou:
cmp dh,10
jne Opl
call Pass_Sound
call Draw_Passenger
Opl:
ret
Passenger_Pick endp

Passenger_Drop PROC
  mov esi,offset Drop_Location_X
  mov edi,offset Drop_Location_Y
  mov cl,Picked
  cmp cl,0
  je Ou
  movzx ecx,cl
LOOP1:
  mov dl,Picked
  cmp dl,0
  je Ou
  mov bl,[esi]
  cmp bl,0
  jl O
  mov bh,[edi]
  mov al,X
  mov ah,Y
  call Get_Distance                    ;Check distance
  cmp eax,5
  jge O
  mov bl,[esi]
  movzx ebx,bl
  mov al,[edi]
  movzx eax,al
  mov edx,0
  mov dl,Columns
  mov dh,15
  call Place_Color
  mov byte ptr [esi],-1                 ;Set Destination array X to negative so that destination do not get drawn again 
  dec byte ptr Picked
  mov dh,10
  add Score,dh
  inc byte ptr Droped_Passenger
  dec Mission
  call Pass_Sound
  jmp Ou
O:
  inc esi
  inc edi
  loop LOOP1
Ou:
ret
Passenger_Drop endp


Passenger_Kill PROC uses eax edx ebx ecx esi edi
  mov esi,offset Passenger_X
  mov edi,offset Passenger_Y
  mov ecx,Passenger_no
LOOP1:
  mov bl,[esi]
  mov bh,[edi]
  mov al,X
  mov ah,Y
  call Get_Distance
  cmp eax,0
  jne O                                  
  mov byte ptr [esi],-1
  mov dh,5
  sub Score,dh
  mov byte ptr Flag,1
  call Draw_Passenger                   ;Checks distance and redraw all passengers 
  jmp Ou
O:
  inc esi
  inc edi
  loop LOOP1
Ou:
mov al,Flag
cmp al,1
jne Oi
  call Acc_Sound
  mov byte ptr Flag,0
Oi:
ret
Passenger_Kill endp

Got_Bonus PROC uses eax edx ebx ecx esi edi
  mov esi,offset Bonus_X
  mov edi,offset Bonus_Y
  mov ecx,Bonus
LOOP1:
  mov bl,[esi]                        ;Same logic as passenger
  mov bh,[edi]
  mov al,X
  mov ah,Y
  call Get_Distance
  cmp eax,0
  jne O
  mov eax,0
  mov ebx,0
  mov al,[edi]
  mov bl,[esi]
  mov dl,Columns
  mov dh,15
  call Place_Color
  mov byte ptr [esi],-1
  mov dh,10
  add Score,dh
  mov byte ptr Flag,1                  ;Change score based on taxii color
  jmp Ou
O:
  inc esi
  inc edi
  loop LOOP1
Ou:
call Draw_Bonus
mov al,Flag
cmp al,1
jne Oi
call Bonus_Sound
mov byte ptr Flag,0
Oi:
ret
Got_Bonus endp

Got_Hit PROC uses eax edx ebx ecx esi edi
  mov esi,offset Danger_X
  mov edi,offset Danger_Y
  mov ecx,Danger
LOOP1:
  mov bl,[esi]
  mov bh,[edi]
  mov al,X                         ;Same logic as Passenger
  mov ah,Y
  call Get_Distance
  cmp eax,0
  jne O
  mov eax,0
  mov ebx,0
  mov al,[edi]
  mov bl,[esi]
  mov dl,Columns
  mov dh,15
  call Place_Color
  mov byte ptr [esi],-1
  mov bl,Taxii_Color
  cmp bl,0
  jne Yellow_T
  mov dh,2
  sub Score,dh
  mov byte ptr Flag,1
  jmp Ou
Yellow_T:
  mov dh,4
  sub Score,dh
  mov byte ptr Flag,1
  ;call Hit_Sound                         ;Change score based on taxii color
  jmp Ou
O:
  inc esi
  inc edi
  loop LOOP1
Ou:
call Draw_Danger
mov al,Flag
cmp al,1
jne Oi
call Hit_Sound
mov byte ptr Flag,0
Oi:
ret
Got_Hit endp