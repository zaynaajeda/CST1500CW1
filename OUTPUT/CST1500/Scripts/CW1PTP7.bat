@echo off
rem Prevents commands(echo) from being displayed in command prompt

rem RECURSIVE FOLDER loop is used as there is '/r'
rem "C:\Users\zayna\OneDrive\Desktop\CST1500\" is the path in which the search will be executed
rem %%f stores the whole path of current c file
rem (*.c) addresses all c files/all files with extension '.c'
for /r "C:\Users\zayna\OneDrive\Desktop\CST1500\" %%f in (*.c) do (
	rem path of current c file is displayed
	echo %%f 
)

rem Prevents command prompt from automatically closing until a key is pressed
pause