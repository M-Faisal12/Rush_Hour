Data byte 29 dup(118 dup(15))             ;2D grid of whole map
Size2 equ $-Data
Col equ 4
Building_no equ 150                       ;No of buildings must be on map
NPC_no equ 15                             ;No of NPC on map
Passenger_no equ 3                        ;No of passenger on map
Bonus equ 5                               ;No of Bonus on map
Danger equ 5                              ;No of Danger on map
MinGap equ 30			          ;Minimum distance b/w buildings on map
Buildings_X byte Building_no dup(?)       ;Buildings array
Size3 equ $-Buildings_X
Buildings_Y byte Building_no dup(?)
Size4 equ $-Buildings_Y
NPC_X byte NPC_no dup(?)
Size5 equ $-NPC_X
NPC_Y byte NPC_no dup(?)
Size6 equ $-NPC_Y
Passenger_X byte Passenger_no dup(?)
Size7 equ $-Passenger_X
Passenger_Y byte Passenger_no dup(?)
Size8 equ $-Passenger_Y
Drop_Location_X byte 4 dup(?)
Size9 equ $-Drop_Location_X
Drop_Location_Y byte 4 dup(?)
Size10 equ $-Drop_Location_Y
Bonus_X byte Bonus dup(?)
Size11 equ $-Bonus_X
Bonus_Y byte Bonus dup(?)
Size12 equ $-Bonus_Y
Danger_X byte Danger dup(?)
Size13 equ $-Danger_X
Danger_Y byte Danger dup(?)
Size14 equ $-Danger_Y
Picked byte 0
Droped_Passenger byte 0
Previous_turn_NPC byte NPC_no dup(0)       ;For NPC auto driving track of previous turn
Size15 equ $-Previous_turn_NPC 

NPC_Count   dword 0
Passenger_Count dword 0
Taxii_Color byte 0
Flag byte 0
include Modes_data.inc
Score byte 0
X byte 2
Y byte 2
GetName byte 10 dup(?),0
Size16 equ $-GetName
Size1 dd $-Data

Loaded byte 0
Rows byte 28
Columns byte 118
Escaped byte 0
Space byte " ",0
Testing byte 11
