Endless PROC uses eax ebx
   mov byte ptr Which_Mode,2
   mov eax,Passenger_no
   mov bl,Droped_Passenger     ;Checks if passengers are all droped 
   cmp al,bl
jne O
   call Passenger_cordinates   ;Load more passengers
   mov al,0
   mov Droped_Passenger,al
   mov Picked,al
O:
ret
Endless endp

Career PROC                         ;Adds mission according to difficulty level
   mov byte ptr Which_Mode,0
   mov eax,Passenger_no
   mov bl,Difficulty
   cmp bl,0
jne Endd
   call randomrange
   inc eax
   mov byte ptr Mission,al
jmp CD
Endd:
   mov byte ptr Mission,al
CD:
ret
Career endp

Timed PROC uses eax               ;Update timer accordings to difficulty
   mov byte ptr Which_Mode,1
   mov al,Difficulty
   cmp al,0
jne endd
   mov byte ptr Timer,60
jmp Cd
endd:
   mov byte ptr Timer,40
Cd:
ret
Timed endp

