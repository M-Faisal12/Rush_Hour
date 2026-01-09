🚕 Rush Hour Game
📌 Project Information
__________________________________________________________________________________________________________________________________________________________________________________________________________________
Project Title: Rush Hour Game
Author: M. Faisal
Roll No: 24i-6077
Course: Computer Organization and Assembly Language (COAL)
Instructor: Sir Umair Khalid
Date: 1 December, 2025
Institute: FAST NUCES(Islamabad Campus)
__________________________________________________________________________________________________________________________________________________________________________________________________________________
📖 Introduction
Rush Hour is a single-player taxi simulation game developed in x86 Assembly Language using the Irvine Library.
The player acts as a taxi driver whose goal is to pick up passengers and drop them at their destinations while
avoiding obstacles, NPC vehicles, and utilizing bonuses to increase score.The game focuses on applying low-level
programming concepts in an interactive and engaging way.

🎮 Game Modes
Career Mode – Complete passenger drop targets to progress.
Endless Mode – Play continuously and score as high as possible.
Race Against Time – Score as much as possible before time runs out.

Project Structure
├── Main.asm
├── Game_Engine.inc
├── Graphics.inc
│   ├── City.inc
│   └── Car.inc
├── Controller.inc
├── Interfaces.inc
├── Modes.inc
├── Sound.inc
├── FileHandling.inc

File Descriptions
Main.asm – Entry point; assembles and runs the game.
Game_Engine.inc – Handles physics, rendering, inputs, and sound.
Graphics.inc – Manages rendering logic.
City.inc – Renders map, NPCs, hurdles, passengers, and bonuses.
Car.inc – Renders player vehicle.
Controller.inc – Processes keyboard input.
Interfaces.inc – Menu navigation and interaction.
Modes.inc – Game mode selection logic.
Sound.inc – Sound effects handling.
FileHandling.inc – Leaderboard and save/load functionality.

⚙️ Core Features
Randomly generated 2D grid-based map
Autonomous NPC movement
Passenger pickup and drop system
Bonus and hurdle mechanics
Persistent leaderboard
Save & Resume game (F5)
Colored console-based graphics

🧠 Key Procedures
Painter – Renders the game grid using color codes.
GetCoordinates – Generates valid random positions.
CanMoveNPC – Validates NPC movement.
MoveNPC – Controls autonomous NPC behavior.
PassengerPick – Handles passenger pickup and destination assignment.
Insert – Inserts scores into leaderboard in descending order.
Save & Load – Saves and restores complete game state.

🏆 Leaderboard
Scores are stored persistently and displayed in descending order at the end of each game session.

🔗 Project Video Link
📁 Google Drive:
https://drive.google.com/drive/folders/13llepMBwTbnuEqG6vii3p_CIxNyTrwCC?usp=drive_link

📌 Requirements
MASM
Irvine Library
Windows OS
Console environment

📜 License
This project is developed for academic purposes as part of the COAL course.
