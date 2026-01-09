Shift proc                   ;If we have to insert in b/w then this shifts next data into temp and then load after insertion
   mov edi,offset Temp
   push esi
LOOP1:
   mov al,[esi]
   cmp al,0
je O1
   mov [edi],al
   inc esi
   inc edi
   loop LOOP1
O1:
   pop esi
   mov al,Score
   movzx eax,al
   mov ebx,10
   mov edx,0
   cmp eax,ebx
jl J
   div ebx                       ;Makes no ready for writing by converting in string char
   add edx,'0'                  ;Handles two digits no by dividing them to split for storing
   add eax,'0'
   mov [esi],al
   inc esi
   mov [esi],dl
   jmp J1
J:
   mov dl,'0'                            ;Appending 0 before single digit no to make logic intact
   mov [esi],dl
   inc esi
   add eax,'0'
   mov [esi],al
J1:
   inc esi
   mov al,','
   mov [esi],al
   inc esi
   mov ecx,lengthof GetName
   dec ecx
   mov edi,offset GetName                  ;Writeing name in file
LOOP2:
   mov al,[edi]
   cmp al,0
   je O3
   mov [esi],al
   inc edi
   inc esi
   loop LOOP2
O3:
   mov al,0Dh								;Adding 0D 0A for new line in file
   mov [esi],al
   mov al,0Ah
   inc esi
   mov [esi],al
   inc esi
   mov edi,offset Temp
LOOP3:                                     ;Adding data that was shifted to temp
   mov al,[edi]
   cmp al,0
   je O
   mov [esi],al
   inc esi
   inc edi
   jmp LOOP3
O:
ret
Shift endp

Insert proc
    mov esi,offset Buffer
    mov ecx,lengthof Buffer
    mov edx,1
LOOP1:
    cmp edx,1                       ;Sets edx 1 only if new line is starting
    jne L1
    mov al,byte ptr [esi]
    cmp al,0
    je M
    sub al,'0'                     ;Making char to digit for comparison
    movzx eax,al
    mov ebx,10
    imul eax,ebx
    mov ah,byte ptr [esi+1]
    sub ah,'0'
    movzx ebx,ah
    add eax,ebx
    mov ebx,0
M:
    mov ah,Score                   ; Here comparing it with current score for finding position for current data
    cmp ah,al
    jl L3
    call Shift
    ret
L3:
    mov edx,0
L1:
    mov al,[esi]
    cmp al,0Ah
    jne L2
    mov edx,1
L2:
    inc esi
    loop LOOP1
ret
Insert endp

Insert1 proc
    mov edx,offset Filename
    call openinputfile
    mov fileHandle,eax
    mov edx,offset Buffer
    mov ecx,lengthof Buffer
    dec ecx
    call readfromfile
    mov eax,fileHandle                    ;Loads read data in buffer
    call closefile

    call Insert                          ;Inserts current data in buffer

    mov edx,offset Filename
    call createoutputfile
    mov fileHandle,eax                    ;Writing data back to file with current data
    mov edx,offset Buffer
    mov ecx,lengthof Buffer
    dec ecx
    call writetofile
    mov eax,fileHandle
    call closefile
ret
Insert1 endp

Save proc
mov esi,0
mov ecx,Size1

LOOP_Data:
   mov al,Data[esi]
   mov Buffer1[esi],al
   inc esi
loop LOOP_Data

   mov edx,offset Saved_Game
   call createoutputfile
   mov fileHandle,eax
   mov edx,offset Buffer1
   mov ecx,lengthof Buffer1
   dec ecx
   call writetofile
   mov eax,fileHandle
   call closefile
ret
Save endp

Load proc
   mov edx,offset Saved_Game
   call openinputfile
   mov fileHandle,eax
   mov edx,offset Buffer1
   mov ecx,lengthof Buffer1
   dec ecx
   call readfromfile
   mov eax,fileHandle
   call closefile

   mov esi,0
   mov edi,0
   mov ecx,Size2              ;Retrieve Data
LOOP_Data:
   mov al,Buffer1[esi]
   mov Data[edi],al
   inc esi
   inc edi
loop LOOP_Data

   mov edi,0
   mov ecx,Size3              ;Retrieve Buildings_X
LOOP_Buildings_X:
   mov al,Buffer1[esi]
   mov Buildings_X[edi],al
   inc esi
   inc edi
loop LOOP_Buildings_X

   mov edi,0
   mov ecx,Size4              ;Retrieve Buildings_Y
LOOP_Buildings_Y:
   mov al,Buffer1[esi]
   mov Buildings_Y[edi],al
   inc esi
   inc edi
loop LOOP_Buildings_Y

   mov edi,0
   mov ecx,Size5              ;Retrieve NPC_X
LOOP_NPC_X:
   mov al,Buffer1[esi]
   mov NPC_X[edi],al
   inc esi
   inc edi
loop LOOP_NPC_X

   mov edi,0
   mov ecx,Size6              ;Retrieve NPC_Y 
LOOP_NPC_Y:
   mov al,Buffer1[esi]
   mov NPC_Y[edi],al
   inc esi
   inc edi
loop LOOP_NPC_Y

   mov edi,0
   mov ecx,Size7              ;Retrieve Passenger_X
LOOP_Passenger_X:
   mov al,Buffer1[esi]
   mov Passenger_X[edi],al
   inc esi
   inc edi
loop LOOP_Passenger_X

   mov edi,0
   mov ecx,Size8              ;Retrieve Passenger_Y
LOOP_Passenger_Y:
   mov al,Buffer1[esi]
   mov Passenger_Y[edi],al
   inc esi
   inc edi
loop LOOP_Passenger_Y

   mov edi,0
   mov ecx,Size9              ;Retrieve Drop_Location_X
LOOP_Drop_Location_X:
   mov al,Buffer1[esi]
   mov Drop_Location_X[edi],al
   inc esi
   inc edi
loop LOOP_Drop_Location_X
   
   mov edi,0
   mov ecx,Size10              ;Retrieve Drop_Location_Y
LOOP_Drop_Location_Y:
   mov al,Buffer1[esi]
   mov Drop_Location_Y[edi],al
   inc esi
   inc edi
loop LOOP_Drop_Location_Y

   mov edi,0
   mov ecx,Size11              ;Retrieve Bonus_X
LOOP_Bonus_X:
   mov al,Buffer1[esi]
   mov Bonus_X[edi],al
   inc esi
   inc edi
loop LOOP_Bonus_X

   mov edi,0
   mov ecx,Size12              ;Retrieve Bonus_Y
LOOP_Bonus_Y:
   mov al,Buffer1[esi]
   mov Bonus_Y[edi],al
   inc esi
   inc edi
loop LOOP_Bonus_Y

   mov edi,0
   mov ecx,Size13              ;Retrieve Danger_X
LOOP_Danger_X:
   mov al,Buffer1[esi]
   mov Danger_X[edi],al
   inc esi
   inc edi
loop LOOP_Danger_X

   mov edi,0
   mov ecx,Size14              ;Retrieve Danger_Y
LOOP_Danger_Y:
   mov al,Buffer1[esi]
   mov Danger_Y[edi],al
   inc esi
   inc edi
loop LOOP_Danger_Y
   
   mov al,Buffer1[esi]
   mov byte ptr Picked,al
   inc esi
   
   mov al,Buffer1[esi]
   mov byte ptr Droped_Passenger,al
   inc esi

   mov edi,0
   mov ecx,Size15              ;Retrieve Previous_turn_NPC
LOOP_Previous_turn_NPC:
   mov al,Buffer1[esi]
   mov Previous_turn_NPC[edi],al
   inc esi
   inc edi
loop LOOP_Previous_turn_NPC

   mov eax,dword ptr Buffer1[esi]
   mov dword ptr NPC_Count,eax
   add esi,4

   mov eax,dword ptr Buffer1[esi]
   mov dword ptr Passenger_Count,eax
   add esi,4

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Taxii_Color,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Flag,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Timer,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Timer2,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Mission,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Which_Mode,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Difficulty,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Score,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr X,al
   inc esi

   mov al,byte ptr Buffer1[esi]
   mov byte ptr Y,al
   inc esi

   mov edi,0
   mov ecx,Size16              ;Retrieve Name
LOOP_name:
   mov al,Buffer1[esi]
   mov GetName[edi],al
   inc esi
   inc edi
loop LOOP_name
ret
Load endp