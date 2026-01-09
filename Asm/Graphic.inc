include Car.inc
include City.inc

Danger_cordinates PROC uses eax ebx ecx edx esi edi
    mov ecx,0  
LOOP1:
    cmp ecx, Danger
    jae O
    call Get_Coordinate               ;(AL=x, AH=y)
    mov Danger_X[ecx], al  
    mov Danger_Y[ecx], ah  
    inc ecx
    jmp LOOP1
O:
    ret
Danger_cordinates endp


Bonus_cordinates PROC uses eax ebx ecx edx esi edi
    mov ecx,0  
LOOP1:
    cmp ecx, Bonus
    jae O
    call Get_Coordinate               ;(AL=x, AH=y)
    mov Bonus_X[ecx], al  
    mov Bonus_Y[ecx], ah  
    inc ecx
    jmp LOOP1
O:
    ret
Bonus_cordinates endp


Passenger_cordinates PROC uses eax ebx ecx edx esi edi
    mov ecx,0  
LOOP1:
    cmp ecx, Passenger_no
    jae O
    call Get_Coordinate               ;(AL=x, AH=y)
    mov Passenger_X[ecx], al  
    mov Passenger_Y[ecx], ah  
    inc ecx
    jmp LOOP1
O:
    ret
Passenger_cordinates endp