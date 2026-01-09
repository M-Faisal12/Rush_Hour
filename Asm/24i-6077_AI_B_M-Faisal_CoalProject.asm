INCLUDE Irvine32.inc
INCLUDE Macros.inc
includelib winmm.lib
mciSendStringA PROTO, :PTR BYTE, :PTR BYTE, :DWORD, :DWORD
Beep PROTO, dwFreq:DWORD, dwDuration:DWORD
.stack 01000h

.data
     msg BYTE "P A U S E", 0
     msg0 byte "S A V E D",0
     Filename byte "LeaderBoard.txt",0
     Saved_Game byte "Save.txt",0
     Buffer byte 1000 dup(?),0
     Buffer1 byte 100000 dup(?),0
     Temp byte 1000 dup(?),0
     fileHandle dd ?
     msg1 byte " ",0
     msg3 byte "Score : ",0
     msg4 byte "Target : ",0
     msg5 byte "Time : ",0
     gameSpeed dd 100
     include Interfaces_Data.inc
     include City_Data.inc
     include Sounds_data.inc
.code
     include FileHandling.inc
     include Game_Engine.inc
     include Sounds.inc
     main PROC
     call Open_Sound_Tracks
        call Menu
     L:                        ; Menu Control
        mov al,Done
        cmp al,1
        je Ou
        call Menu_Controls
        jmp L
     Ou:
     
        mov al,Loaded
        cmp al,1
        je LLL


        call randomize
        mov edx,0
        call getmaxxy
        mov eax,0
        call NPC_cordinates           ;Populates NPC array with random values
        call Passenger_cordinates     ;Populates Passenger array with randoms
        call Bonus_cordinates         ;Populates Bonus array with randoms
        call Danger_cordinates        ;Populates Danger array with randoms
        call Build_Buildings          ;Populates buildings array with randoms and place in Data array

     LLL:
        call gettextcolor
        push eax
    GameLoop:
        mov dl,10
        mov dh,0
        call gotoxy
        mov edx,offset msg3
        call writestring             ; Score
        mov eax,0
        movsx eax,Score
        call writeint

        mov dl,Which_Mode           ;Checks which mode is being played
        cmp dl,0
        jne S1
        mov dl,30
        mov dh,0
        call gotoxy
        mov edx,offset msg4
        call writestring
        mov eax,0
        movsx eax,Mission           ; Sets Mission if chosen Career mode
        call writeint
        cmp eax,0
        je En
        jmp S4
    S1:
        mov dl,Which_Mode
        cmp dl,1
        jne S2
        mov dl,30
        mov dh,0
        call gotoxy
        mov edx,offset msg5
        call writestring
        mov eax,0
        movsx eax,Timer               ; Sets timer if chose time mode
        call writeint
        cmp eax,0
        je En
        dec byte ptr Timer2
        mov al,Timer2
        cmp al,0
        jne L3
        dec byte ptr Timer
        mov byte ptr Timer2,10        ;Used Timer2 to pass 1 sec
   L3:
        jmp S4
   S2:
        call Endless

   S4:
        mov al,Taxii_Color            ; Sets taxii color as chosed by player
        cmp al,1
        jne L1
        mov eax,15                    ;Pushing yellow color for yellow taxii
        mov ebx,6
        jmp L2
   L1: 
        mov eax,4                     ;Pushing blue color for taxii
        mov ebx,5
   L2:
        push eax
        push ebx
        call Painter                  ;This renders whole map 
        call Car                      ;Only renders Car
        call Controller               ;Check for inputs
        call Draw_Passenger           ;Render Passengers
        call Draw_Bonus               ;Renders Bonus on map
        call Draw_Danger              ;Renders Danger on map
        call Passenger_Kill           ;Constantly checks whether any passenger is being killed
        call Got_Bonus                ;Checks whether player will get bonus or not
        call Got_Hit                  ;Checks collision with hurdles set
        call NPC                      ;This renders and drive NPC's auto
        mov al,byte ptr Escaped       ;Checks whether game is over or not
        cmp al,1
        je En
        jmp GameLoop
   En:
        pop eax
        mov eax,white
        call settextcolor
        call The_End                  ;Shows Ending screen
        call Insert1                  ;Insert current data in leaderboard
        call Close_Sound_Tracks
exit
main ENDP

END main
