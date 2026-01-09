    openCommand_menu DB "open ""menu.mp3"" type mpegvideo alias menu_track", 0         ;Loads music 
    playCommand_menu DB "play menu_track", 0			                       ;Play music
    seekCommand_menu DB "seek menu_track to start", 0					;Find music loaded in memory
    closeCommand_menu DB "close menu_track", 0 					       ;Un load music from memeory

    openCommand_over DB "open ""Over.mp3"" type mpegvideo alias over_track", 0
    playCommand_over DB "play over_track", 0
    seekCommand_over DB "seek over_track to start", 0
    closeCommand_over DB "close over_track", 0

    openCommand_pass DB "open ""Passenger.mp3"" type mpegvideo alias pass_track", 0
    playCommand_pass DB "play pass_track", 0
    seekCommand_pass DB "seek pass_track to start", 0
    closeCommand_pass DB "close pass_track", 0
    
    openCommand_hit DB "open ""Hit.mp3"" type mpegvideo alias hit_track", 0
    playCommand_hit DB "play hit_track", 0
    seekCommand_hit DB "seek hit_track to start", 0
    closeCommand_hit DB "close hit_track", 0

    openCommand_bonus DB "open ""Bonus.mp3"" type mpegvideo alias bonus_track", 0
    playCommand_bonus DB "play bonus_track", 0
    seekCommand_bonus DB "seek bonus_track to start", 0
    closeCommand_bonus DB "close bonus_track", 0

    openCommand_acc DB "open ""Accident.mp3"" type mpegvideo alias acc_track", 0
    playCommand_acc DB "play acc_track", 0
    seekCommand_acc DB "seek acc_track to start", 0
    closeCommand_acc DB "close acc_track", 0

    openCommand_S1 DB "open ""S1.mp3"" type mpegvideo alias s1_track", 0
    playCommand_S1 DB "play s1_track", 0
    seekCommand_S1 DB "seek s1_track to start", 0
    closeCommand_S1 DB "close s1_track", 0
    stopCommand_S1 DB "stop s1_track", 0

    openCommand_S2 DB "open ""S2.mp3"" type mpegvideo alias S2_track", 0
    playCommand_S2 DB "play S2_track", 0
    seekCommand_S2 DB "seek S2_track to start", 0
    closeCommand_S2 DB "close S2_track", 0
    stopCommand_S2 DB "stop S2_track", 0

    openCommand_S3 DB "open ""S3.mp3"" type mpegvideo alias S3_track", 0
    playCommand_S3 DB "play S3_track", 0
    seekCommand_S3 DB "seek S3_track to start", 0
    closeCommand_S3 DB "close S3_track", 0
    stopCommand_S3 DB "stop S3_track", 0

    openCommand_S4 DB "open ""S4.mp3"" type mpegvideo alias S4_track", 0
    playCommand_S4 DB "play S4_track", 0
    seekCommand_S4 DB "seek S4_track to start", 0
    closeCommand_S4 DB "close S4_track", 0
    stopCommand_S4 DB "stop S4_track", 0

    Currunt_Channel byte 0