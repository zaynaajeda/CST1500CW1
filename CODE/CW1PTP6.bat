@echo off
rem Prevents commands(echo) from being displayed in command prompt

rem Creating a folder named "The_Bag"
mkdir The_Bag

rem Create 3 subdirectories(folder1,2,3) inside folder 'The_Bag'
mkdir The_Bag\folder1
mkdir The_Bag\folder2
mkdir The_Bag\folder3

rem Use of echo. to display a blank line inside text file
rem This thus creates a blank/empty text file
rem An empty text file is created in each subdirectories(in folder1, folder2, folder3)
echo. > The_Bag\folder1\file1.txt
echo. > The_Bag\folder2\file2.txt
echo. > The_Bag\folder3\file3.txt

rem Display of a sentence using echo
echo "The 6 items are in The Bag!"

rem Prevents command prompt from automatically closing until a key is pressed
pause