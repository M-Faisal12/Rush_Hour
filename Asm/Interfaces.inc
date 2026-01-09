The_End PROC uses eax
    call Clrscr
    mov eax,04h
    call SetTextColor
    mov dl,50
    mov dh,13
    call gotoxy
    mov edx,offset End_line
    call writestring
    call crlf
    mov dl,50
    mov dh,15
    call gotoxy
    mov edx,offset Score_line
    call writestring
    mov eax,0
    mov al,Score
    call writeint
    call Over_Sound
    mov eax,3000
    call delay
    ret
ret
The_End endp

Start2 PROC uses eax
    call Clrscr
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,8
    call gotoxy
    mov edx,offset New_line
    call writestring
    mov dl,50
    mov dh,10
    call gotoxy
    mov eax,08Fh
    call SetTextColor
    mov edx,offset Continue_line
    call writestring
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,12
    call gotoxy
    mov edx,offset Difficulty_line
    call writestring
    mov dl,50
    mov dh,14
    call gotoxy
    mov edx,offset Leaderboard_line
    call writestring
    mov dl,50
    mov dh,16
    call gotoxy
    mov edx,offset Instructions_line
    call writestring
    ret
ret
Start2 endp

Start1 PROC uses eax
    call Clrscr
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,8
    call gotoxy
    mov eax,08Fh
    call SetTextColor
    mov edx,offset New_line
    call writestring
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,10
    call gotoxy
    mov edx,offset Continue_line
    call writestring
    mov dl,50
    mov dh,12
    call gotoxy
    mov edx,offset Difficulty_line
    call writestring
    mov dl,50
    mov dh,14
    call gotoxy
    mov edx,offset Leaderboard_line
    call writestring
    mov dl,50
    mov dh,16
    call gotoxy
    mov edx,offset Instructions_line
    call writestring
    ret
ret
Start1 endp

Start3 PROC uses eax
    call Clrscr
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,8
    call gotoxy
    mov edx,offset New_line
    call writestring
    mov dl,50
    mov dh,10
    call gotoxy
    mov edx,offset Continue_line
    call writestring
    mov dl,50
    mov dh,12
    call gotoxy
    mov eax,08Fh
    call SetTextColor
    mov edx,offset Difficulty_line
    call writestring
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,14
    call gotoxy
    mov edx,offset Leaderboard_line
    call writestring
    mov dl,50
    mov dh,16
    call gotoxy
    mov edx,offset Instructions_line
    call writestring
    ret
ret
Start3 endp

Start4 PROC uses eax
    call Clrscr
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,8
    call gotoxy
    mov edx,offset New_line
    call writestring
    mov dl,50
    mov dh,10
    call gotoxy
    mov edx,offset Continue_line
    call writestring
    mov dl,50
    mov dh,12
    call gotoxy
    mov edx,offset Difficulty_line
    call writestring
    mov dl,50
    mov dh,14
    call gotoxy
    mov eax,08Fh
    call SetTextColor
    mov edx,offset Leaderboard_line
    call writestring
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,16
    call gotoxy
    mov edx,offset Instructions_line
    call writestring
    ret
ret
Start4 endp

Start5 PROC uses eax
    call Clrscr
    mov eax,0Fh
    call SetTextColor
    mov dl,50
    mov dh,8
    call gotoxy
    mov edx,offset New_line
    call writestring
    mov dl,50
    mov dh,10
    call gotoxy
    mov edx,offset Continue_line
    call writestring
    mov dl,50
    mov dh,12
    call gotoxy
    mov edx,offset Difficulty_line
    call writestring
    mov dl,50
    mov dh,14
    call gotoxy
    mov edx,offset Leaderboard_line
    call writestring
    mov dl,50
    mov dh,16
    call gotoxy
    mov eax,08Fh
    call SetTextColor
    mov edx,offset Instructions_line
    call writestring
    mov eax,0Fh
    call SetTextColor
    ret
ret
Start5 endp

Instruction PROC
  call Clrscr
  mov eax,00h
  call SetTextColor
  mov dl,30
  mov dh,4
  call gotoxy
  mov eax,010h
  call SetTextColor
  mov edx,offset msg1
  call writestring
  mov eax,0F0h
  call SetTextColor
  mov dl,33
  mov dh,4
  call gotoxy
  mov edx,offset Ii1
  call writestring
  
  mov dl,30
  mov dh,6
  call gotoxy
  mov eax,0C0h
  call SetTextColor
  mov edx,offset msg1
  call writestring
  mov eax,0F0h
  call SetTextColor
  mov dl,33
  mov dh,6
  call gotoxy
  mov edx,offset Ii2
  call writestring
    
  mov dl,30
  mov dh,8
  call gotoxy
  mov eax,070h
  call SetTextColor
  mov edx,offset msg1
  call writestring
  mov eax,0F0h
  call SetTextColor
  mov dl,33
  mov dh,8
  call gotoxy
  mov edx,offset Ii3
  call writestring
    
  mov dl,30
  mov dh,10
  call gotoxy
  mov al,2
  call writechar

  mov dl,33
  mov dh,10
  call gotoxy
  mov edx,offset Ii4
  call writestring
    
  mov dl,30
  mov dh,12
  call gotoxy
  mov eax,0F0h
  call SetTextColor
  mov edx,offset msg1
  call writestring
  mov eax,0F0h
  call SetTextColor
  mov dl,33
  mov dh,12
  call gotoxy
  mov edx,offset Ii5
  call writestring
  mov eax,0Fh
  call SetTextColor
ret
Instruction endp

Selection1 PROC uses eax
   call Clrscr
   mov eax,0Fh
   call SetTextColor
   mov dl,50
   mov dh,8
   call gotoxy
   mov eax,08Fh
   call SetTextColor
   mov edx,offset Select_line
   call writestring
   mov eax,0Fh
   call SetTextColor
   mov dl,50
   mov dh,10
   call gotoxy
   mov edx,offset Random_line
   call writestring
ret
Selection1 endp

Selection2 PROC uses eax
   call Clrscr
   mov eax,0Fh
   call SetTextColor
   mov dl,50
   mov dh,8
   call gotoxy
   mov edx,offset Select_line
   call writestring
   mov dl,50
   mov dh,10
   call gotoxy
   mov eax,08Fh
   call SetTextColor
   mov edx,offset Random_line
   call writestring
   mov eax,0Fh
   call SetTextColor
ret
Selection2 endp

Taxi1 PROC uses eax
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,50
  mov dh,8
  call gotoxy
  mov eax,08Fh
  call SetTextColor
  mov edx,offset Yellow_line
  call writestring
  mov eax,0Fh
  call SetTextColor
  mov dl,52
  mov dh,10
  call gotoxy
  mov edx,offset Red_line
  call writestring
ret
Taxi1 endp

Taxi2 PROC uses eax
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,53
  mov dh,8
  call gotoxy
  mov edx,offset Yellow_line
  call writestring
  mov dl,53
  mov dh,10
  call gotoxy
  mov eax,08Fh
  call SetTextColor
  mov edx,offset Red_line
  call writestring
  mov eax,0Fh
  call SetTextColor
ret
Taxi2 endp

Get_Name PROC
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,50
  mov dh,10
  call gotoxy
  mov edx,offset Name_line
  call writestring
  mov edx,offset GetName
  mov ecx,9
  call readstring
ret
Get_Name endp

Modes1 PROC
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,40
  mov dh,8
  call gotoxy
  mov edx,offset M_line
  call writestring
  mov dl,53
  mov dh,10
  call gotoxy
  mov eax,08Fh
  call SetTextColor
  mov edx,offset C_line
  call writestring
  mov eax,0Fh
  call SetTextColor
  mov dl,48
  mov dh,12
  call gotoxy
  mov edx,offset T_line
  call writestring
  mov dl,53
  mov dh,14
  call gotoxy
  mov edx,offset E_line
  call writestring
ret
Modes1 endp

Modes2 PROC
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,40
  mov dh,8
  call gotoxy
  mov edx,offset M_line
  call writestring
  mov dl,53
  mov dh,10
  call gotoxy
  mov edx,offset C_line
  call writestring
  mov dl,48
  mov dh,12
  call gotoxy
  mov eax,08Fh
  call SetTextColor
  mov edx,offset T_line
  call writestring
  mov eax,0Fh
  call SetTextColor
  mov dl,53
  mov dh,14
  call gotoxy
  mov edx,offset E_line
  call writestring
ret
Modes2 endp

Modes3 PROC
  call Clrscr
  mov eax,0Fh
  call SetTextColor
  mov dl,40
  mov dh,8
  call gotoxy
  mov edx,offset M_line
  call writestring
  mov dl,53
  mov dh,10
  call gotoxy
  mov edx,offset C_line
  call writestring
  mov dl,48
  mov dh,12
  call gotoxy
  mov edx,offset T_line
  call writestring
  mov dl,53
  mov dh,14
  call gotoxy
  mov eax,08Fh
  call SetTextColor
  mov edx,offset E_line
  call writestring
  mov eax,0Fh
  call SetTextColor
ret
Modes3 endp

LeaderBoard_o PROC
    call Clrscr
    mov eax,04h
    call SetTextColor
    mov edx,offset Leaderboard_line
    call writestring
    call crlf
    mov edx,offset Filename
    call openinputfile
    mov fileHandle,eax
    mov edx,offset Buffer
    mov ecx,lengthof Buffer
    dec ecx
    call readfromfile
    mov eax,fileHandle
    call closefile
    mov edx,offset Buffer
    call writestring
    mov eax,5000
    call delay
ret
LeaderBoard_o endp


Menu_Controls PROC
  mov eax,300
  call delay
  call readkey
  jz R
  cmp ah,72
  je UP
  cmp ah,80
  je DOWN
  cmp al,0Dh
  je Enterr
  jmp R
Enterr:
 Case9:                   ;Handles only first page of menu
  mov bl,Curr_Pageee
  mov ah,Pageee
  cmp ah,0
  jne Case10
  I0:
    cmp bl,0
    jne I1
    inc byte ptr Pageee
    mov byte ptr Curr_Pageee,0
    call Menu
    call Menu_Sound
    jmp R
  I1:
    cmp bl,1
    jne I2
    call Load
    mov byte ptr Loaded,1
    mov byte ptr Done,1
    jmp R
  I2:
    cmp bl,2
    jne I3
    mov bl,Difficulty
    cmp bl,0
    jne Cc1
    mov byte ptr Difficulty,1
    jmp Cc2
    Cc1:
    mov byte ptr Difficulty,0
    Cc2:
    mov dl,5
    mov dh,0
    call gotoxy
    mov edx,offset Ch_line
    call writestring
    call Menu_Sound
    mov eax,500
    call delay

    jmp R
  I3:
    cmp bl,3
    jne I4
    call LeaderBoard_o
    call Menu
    call Menu_Sound
    jmp R
  I4:
    cmp bl,4
    jne R
    call Instruction
    mov eax,4000
    call delay
    call Menu
    call Menu_Sound
    jmp R
 Case10:                    ;Handles only second page of menu
  cmp ah,1
  jne Case11
  I5:
    cmp bl,0
    jne I6
    inc byte ptr Pageee
    mov byte ptr Curr_Pageee,0
    call Menu
    call Menu_Sound
    jmp R
  I6:
    cmp bl,1
    jne I7
    inc byte ptr Pageee
    inc byte ptr Pageee
    mov byte ptr Curr_Pageee,0
    mov eax,2
    call randomrange
    mov Taxii_Color,bl
    call Menu
    call Menu_Sound
    jmp R
  I7:
    jmp R
 Case11:                  ;Handles only third page of menu
   cmp ah,2
   jne Case12
   I8:
    cmp bl,0
    jne I9
    inc byte ptr Pageee
    mov byte ptr Curr_Pageee,0
    mov Taxii_Color,1
    call Menu
    call Menu_Sound
    jmp R
   I9:
    cmp bl,1
    jne I10
    inc byte ptr Pageee
    mov byte ptr Curr_Pageee,0
    mov Taxii_Color,0
    call Menu
    call Menu_Sound
    jmp R
   I10:
   jmp R
 Case12:                ;Handles only forth page of menu
   cmp ah,3
   jne Case13
   jmp R
 Case13:                   ;Handles only fifth page of menu
   cmp ah,4
   jne R
   cmp bl,0
   jne I11
   call Career
   mov byte ptr Done,1
   mov byte ptr Which_Mode,0
   call Menu
   call Menu_Sound
   jmp R
   I11:
   cmp bl,1
   jne I12
   call Timed
   mov byte ptr Done,1
   mov byte ptr Which_Mode,1
   call Menu
    call Menu_Sound
   jmp R
   I12:
   cmp bl,2
   jne R
   call Endless
   mov byte ptr Done,1
   mov byte ptr Which_Mode,3
   call Menu
    call Menu_Sound
   jmp R
jmp R
UP:
   Case0:                ;Handles only first page of menu
     mov bl,Pageee
     cmp bl,0
     jne Case1
     mov bl,Curr_Pageee
     cmp bl,0
     je S1
     mov bl,Curr_Pageee
     dec byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     S1:
     mov byte ptr Curr_Pageee,0
     call Menu
     call Menu_Sound
     jmp R
   Case1:               ;Handles only second page of menu
     mov bl,Pageee
     cmp bl,1
     jne Case2
     mov bl,Curr_Pageee
     cmp bl,0
     je S2
     mov bl,Curr_Pageee
     dec byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     S2:
     mov byte ptr Curr_Pageee,0
     call Menu
     call Menu_Sound
     jmp R
   Case2:               ;Handles only third page of menu
     mov bl,Pageee
     cmp bl,2
     jne Case3
     mov bl,Curr_Pageee
     cmp bl,0
     je S3
     mov bl,Curr_Pageee
     dec byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     S3:
     mov byte ptr Curr_Pageee,0
     call Menu
     call Menu_Sound
     jmp R
   Case3:                 ;Handles only forth page of menu
     mov bl,Pageee
     cmp bl,4
     jne R
     mov bl,Curr_Pageee
     cmp bl,0
     je Ss3
     mov bl,Curr_Pageee
     dec byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     Ss3:
     mov byte ptr Curr_Pageee,0
     call Menu
     call Menu_Sound
     jmp R
jmp R
DOWN:
   Case5:               ;Handles only first page of menu
     mov bl,Pageee
     cmp bl,0
     jne Case6
     mov bl,Curr_Pageee
     cmp bl,4
     je C1
     mov bl,Curr_Pageee
     inc byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     C1:
     mov byte ptr Curr_Pageee,4
     call Menu
     call Menu_Sound
     jmp R
   Case6:                 ;Handles only second page of menu
     mov bl,Pageee
     cmp bl,1
     jne Case7
     mov bl,Curr_Pageee
     cmp bl,1
     je C2
     mov bl,Curr_Pageee
     inc byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     C2:
     mov byte ptr Curr_Pageee,1
     call Menu
     call Menu_Sound
     jmp R
   Case7:               ;Handles only third page of menu
     mov bl,Pageee
     cmp bl,2
     jne Case8
     mov bl,Curr_Pageee
     cmp bl,1
     je C3
     mov bl,Curr_Pageee
     inc byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     C3:
     mov byte ptr Curr_Pageee,1
     call Menu
     call Menu_Sound
     jmp R
   Case8:                   ;Handles only forth page of menu
     mov bl,Pageee
     cmp bl,4
     jne R
     mov bl,Curr_Pageee
     cmp bl,2
     je Cc3
     mov bl,Curr_Pageee
     inc byte ptr Curr_Pageee
     call Menu
     call Menu_Sound
     jmp R
     Cc3:
     mov byte ptr Curr_Pageee,2
     call Menu
     call Menu_Sound
     jmp R
jmp R
R:
     
ret
Menu_Controls endp

Menu PROC uses eax
 mov al,Pageee
 mov ah,Curr_Pageee
 Case0:              ;Handles only first page of menu sub pages
    cmp al,0
    jne Case1
    I0:
      cmp ah,0
      jne I1
      call Start1
      jmp R
    I1:
      cmp ah,1
      jne I2
      call Start2
      jmp R
    I2:
      cmp ah,2
      jne I3
      call Start3
      jmp R
    I3:
      cmp ah,3
      jne I4
      call Start4
      jmp R
    I4:
      cmp ah,4
      jne R
      call Start5
      jmp R
 Case1:              ;Handles only second page of menu sub pages
   cmp al,1
   jne Case2
   cmp ah,0
   jne I5
   call Selection1
   jmp R
   I5:
   cmp ah,1
   jne R
   call Selection2
   jmp R
 Case2:              ;Handles only third page of menu sub pages
   cmp al,2
   jne Case3
   cmp ah,0
   jne I6
   call Taxi1
   jmp R
   I6:
   cmp ah,1
   jne R
   call Taxi2
   jmp R
 Case3:              ;Handles only forth page of menu and store name
   cmp al,3
   jne Case4
   call Get_Name
   inc byte ptr Pageee
   mov byte ptr Curr_Pageee,0
   call Menu
   call Menu_Sound
 Case4:              ;Handles only fifth page of menu sub pages
   cmp al,4
   jne R
   cmp ah,0
   jne P1
   call Modes1
   jmp R
   P1:
   cmp ah,1
   jne P2
   call Modes2
   jmp R
   P2:
   cmp ah,2
   jne P3
   call Modes3
   jmp R
   P3:
 R:
ret
Menu endp

Game PROC
mov eax,100000
call delay
call The_End
ret 
Game endp