Get_X_axis proc            ;Returns random no b/w 6,111 in eax
   mov eax,105
   call randomrange
   add eax,6
   ret
Get_X_axis endp
Get_Y_axis proc                     ;Returns random no b/w 3,27 in eax
   mov eax,24
   call randomrange
   add eax,3
   ret
Get_Y_axis endp
Prepare_Buildings proc              ;Populate building array with randoms
   mov esi,offset Buildings_X
   mov edi,offset Buildings_Y
   mov ecx,Building_no
LOOP1:
   call Get_X_axis
   mov byte ptr [esi],al
   call Get_Y_axis
   mov byte ptr [edi],al
   inc esi
   inc edi
   loop	LOOP1
   ret
Prepare_Buildings endp

Build_Buildings proc
   call Prepare_Buildings
   mov esi,offset Buildings_X
   mov edi,offset Buildings_Y
   mov ecx,Building_no
LOOP1:
   mov edx,0
   push edx
   mov bl,[esi]
   movzx ebx,bl
   mov dl,Columns               ;Go to that position in map 
   movzx edx,dl
   mov al,[edi]
   movzx eax,al
   call Place_Color             ;And place black color representing building
   mov bl,[esi]
   movzx ebx,bl
   inc ebx
   mov dl,Columns
   movzx edx,dl
   mov al,[edi]
   movzx eax,al
   call Place_Color
   pop edx
   inc esi
   inc edi
   loop LOOP1
   call Painter
   ret
Build_Buildings endp

Filler proc                ;Only used for initial level of project
   mov ecx,0
   mov eax,0
   mov ebx,0
   mov edx,0
   mov esi,offset Data
   mov cl,Testing
   mov bl,Rows
Outer:
   cmp bl,0
   jl O
   mov bh,Columns
   dec bh
Inner:
   cmp bh,0
   jl O1
   cmp cl,0
   jl O2
   jmp R
O2:
   mov cl,Testing
R:
   movzx eax, bl        
   movzx edx, Columns
   imul eax, edx      
   movzx edx,bh
   add eax, edx        
   mov [esi+eax], cl  
   dec cl
   dec bh
   jmp Inner
O1:
   dec bl
   jmp Outer
O:
   call Painter
   ret
Filler endp

Painter proc

   mov ecx,0
   mov eax,0
   mov ebx,0
   mov edx,0
   mov esi,offset Data
   mov bl,Rows
Outer:
   cmp bl,0
   jl O
   mov bh,Columns
   dec bh
Inner:
   cmp bh,0
   jl O1
   mov eax,0
   mov edx,0

   mov al,bl
   mov dl,Columns                ;Caculates index of 2D grid to draw
   imul eax,edx
   mov dl,bh
   add eax,edx
   mov edx,eax
   mov eax,0

   mov al,[esi+edx]             ;Loads color
   shl al,4                        ;As it is F for white then we have to shift it 
   call settextcolor
   mov dl,bh
   mov dh,bl
   call gotoxy
   mov edx,offset Space
   call WriteString

   dec bh
   jmp Inner
O1:
   dec bl
   jmp Outer
O:
   mov dl,50
   mov dh,25
   call gotoxy
   ret
Painter endp

NPC_cordinates proc uses eax ebx ecx edx esi edi
    mov NPC_Count,0        
NNPC:
    cmp NPC_Count,NPC_no
    jae O             
RX:
    mov eax, 100
    call RandomRange               ;Generate random no
    add eax,4           
    mov bl, al           
    mov esi, 0
LOOPX:
    mov al, Buildings_X[esi]        ;Check that whether present in building
    cmp al, bl
    je RX      
    inc esi
    cmp esi, Building_no
    jl LOOPX        
RY:
    mov eax, 25
    call RandomRange      
    inc eax               
    mov bh, al  
    mov esi, 0
LOOPY:
    mov al, Buildings_Y[esi]         ;Check that whether present in building
    cmp al, bh
    je RY   
    inc esi
    cmp esi, Building_no
    jl LOOPY
    mov edx, NPC_Count    
    mov NPC_X[edx], bl    
    mov NPC_Y[edx], bh    
    inc NPC_Count
    jmp NNPC
O:
    ret
NPC_cordinates endp

Draw_NPC proc uses eax ebx ecx edx
   mov esi,offset NPC_X
   mov edi,offset NPC_Y
   mov ecx,NPC_no
LOOP1:
   mov al,[edi]
   movzx eax,al
   mov bl,[esi]
   movzx ebx,bl
   mov dl,Columns              ;Go to taht position and place color in grid
   movzx edx,dl
   mov dh,1
   call Place_Color
   inc esi
   inc edi
   loop LOOP1
   ret
Draw_NPC endp

Place_Color proc
   push edx
   mov dh,0
   imul eax,edx
   add eax,ebx
   mov ebx,offset Data           ;Place color only calculate index of 2D grid and place color provided in dh
   pop edx
   mov [ebx+eax],dh
   ret
Place_Color endp

Draw_Passenger proc uses eax ebx ecx edx
   mov esi,offset Passenger_X
   mov edi,offset Passenger_Y
   mov ecx,Passenger_no
LOOP1:
   mov dl,[esi]
   cmp dl,0
   jl Next                                              ;Go to taht position and place color in grid
   mov dh,[edi]
   call gotoxy
   mov al,2
   call writechar
Next:
   inc esi
   inc edi
   loop LOOP1
   ret
Draw_Passenger endp

Get_Coordinate PROC uses  ebx ecx edx esi edi
GX:
    mov eax, 100
    call RandomRange
    add eax, 4
    mov bl, al          
    mov esi, 0                         ;Generate RANDOM
BBX:
    mov al,Buildings_X[esi]
    cmp bl,al
    je GX
    inc al
    cmp bl,al
    je GX
    inc esi                            ;Checks taht is it in building
    cmp esi,Building_no
    jl BBX
    mov esi, 0
NX:
    mov al, NPC_X[esi]
    cmp bl, al
    je GX                               ;Checks taht is it in NPC
    inc esi
    cmp esi, NPC_no
    jl NX
GY:
    mov eax, 25
    call RandomRange
    add eax,4
    mov bh, al        
    mov esi, 0
BY:
    mov al, Buildings_Y[esi]
    cmp bh, al
    je GY
    inc esi                                 ;Checks taht is it in building
    cmp esi, Building_no
    jl BY
    mov esi, 0
NY:
    mov al, NPC_Y[esi]
    cmp bh, al
    je GY
    inc esi                                      ;Checks taht is it in NPC
    cmp esi, NPC_no
    jl NY
    mov ax, bx          
    ret
Get_Coordinate endp

Draw_Bonus proc uses eax ebx ecx edx
   mov esi,offset Bonus_X
   mov edi,offset Bonus_Y
   mov ecx,Bonus
LOOP1:
   mov eax,0
   mov ebx,0
   mov bl,[esi]
   cmp bl,0
   jl Next
   mov al,[edi]
   mov dl,Columns                    ;Same as passenger and other
   mov dh,7
   call Place_Color
   jmp Next
Next:
   inc esi
   inc edi
   loop LOOP1
   ret
Draw_Bonus endp

Draw_Danger proc uses eax ebx ecx edx
   mov esi,offset Danger_X
   mov edi,offset Danger_Y
   mov ecx,Danger
LOOP1:
   mov eax,0
   mov ebx,0
   mov bl,[esi]
   cmp bl,0
   jl Next                     ;Same as passenger
   mov al,[edi]
   mov dl,Columns
   mov dh,12
   call Place_Color
   jmp Next
Next:
   inc esi
   inc edi
   loop LOOP1
   ret
Draw_Danger endp

