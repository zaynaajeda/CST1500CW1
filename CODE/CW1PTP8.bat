@echo off
rem Prevents commands(echo) from being displayed in command prompt

rem Creating a folder named "myBatchScript"
mkdir myBatchScript

rem Creating a text file (results.txt) and writing a line in it
echo Knock, knock > results.txt


rem Adding 4 more following lines to results.txt
rem Use of append redirection operator (>>) to add one more line of text
rem Only a single > operator would overwrite the file
echo (Who's there?) >> results.txt
echo Recursion. >> results.txt
echo (Recursion who?) >> results.txt
echo Knock Knock... >> results.txt


rem Copy file results.txt in current directory into the folder 'myBatchScript'
rem 2 results.txt files exist-one in current directory and on in myBatchScript folder
copy results.txt myBatchScript


rem Deleting original results.txt file (the one found in current directory)
del results.txt

rem Display a message
echo "Task Complete!"

rem Prevents command prompt from automatically closing until a key is pressed
pause