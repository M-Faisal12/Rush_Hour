Open_Sound_Tracks proc
    INVOKE mciSendStringA, 
           ADDR openCommand_menu, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_over, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_pass, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_hit, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_bonus, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_acc, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_S1, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_S2, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_S3, 
           NULL, 
           0, 
           NULL
    INVOKE mciSendStringA, 
           ADDR openCommand_S4, 
           NULL, 
           0, 
           NULL
ret
Open_Sound_Tracks endp

Close_Sound_Tracks proc
        INVOKE mciSendStringA, 
           ADDR closeCommand_menu, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_over, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_pass, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_hit, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_bonus, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_acc, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_S1, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_S2, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_S3, 
           NULL, 
           0, 
           NULL
        INVOKE mciSendStringA, 
           ADDR closeCommand_S4, 
           NULL, 
           0, 
           NULL
ret
Close_Sound_Tracks endp

Menu_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_menu, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_menu, 
           NULL, 
           0, 
           NULL
ret
Menu_Sound endp

Over_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_over, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_over, 
           NULL, 
           0, 
           NULL
ret
Over_Sound endp

Pass_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_pass, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_pass, 
           NULL, 
           0, 
           NULL
ret
Pass_Sound endp

Hit_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_hit, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_hit, 
           NULL, 
           0, 
           NULL
ret
Hit_Sound endp

Bonus_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_bonus, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_bonus, 
           NULL, 
           0, 
           NULL
ret
Bonus_Sound endp

Acc_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_acc, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_acc, 
           NULL, 
           0, 
           NULL
ret
Acc_Sound endp

S1_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_S1, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_S1, 
           NULL, 
           0, 
           NULL
ret
S1_Sound endp

S2_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_S2, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_S2, 
           NULL, 
           0, 
           NULL
ret
S2_Sound endp

S3_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_S3, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_S3, 
           NULL, 
           0, 
           NULL
ret
S3_Sound endp

S4_Sound proc
    INVOKE mciSendStringA, 
           ADDR seekCommand_S4, 
           NULL, 
           0, 
           NULL
           
    INVOKE mciSendStringA, 
           ADDR playCommand_S4, 
           NULL, 
           0, 
           NULL
ret
S4_Sound endp

Radio proc uses eax ebx ecx edx esi edi
  mov al,Currunt_Channel
  cmp al,2
  jg R
  cmp al,0
  jne P1
  INVOKE mciSendStringA,ADDR stopCommand_S1,NULL,0,NULL
  mov byte ptr Currunt_Channel,1
  call S2_Sound
  jmp P3
  P1:
  cmp al,1
  jne P2
  INVOKE mciSendStringA,ADDR stopCommand_S2,NULL,0,NULL
  mov byte ptr Currunt_Channel,2
  call S3_Sound
  jmp P3
  P2:
  cmp al,2
  jne P3
  INVOKE mciSendStringA,ADDR stopCommand_S3,NULL,0,NULL
  mov byte ptr Currunt_Channel,3
  call S4_Sound
  jmp P3
  P3:
  jmp R1
R:
  INVOKE mciSendStringA,ADDR stopCommand_S4,NULL,0,NULL
  mov byte ptr Currunt_Channel,0
  call S1_Sound
R1:
ret
Radio endp