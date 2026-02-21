#!/bin/bash

#Creating 3 folders named "a", "b" and "c"
mkdir a b c

#Prompts user to enter his MDX username
echo "Enter your MDX username (on the back of your ID card): "
#Stores username entered into variable "username"
read username

#Text file named "userName.txt" is created within folder "a"
#Prints the MDX username entered by user into text file "userName.txt"
echo "$username">a/userName.txt

#Prompts user to enter his favourite movie
echo "Enter the name of your favourite movie: "
#Stores name of favourite movie into variable "fav_movie"
read fav_movie

#Text file named "FavMovie.txt" is created within folder "b"
#Prints name of favourite movie into text file "FavMovie.txt"
echo "$fav_movie">b/myFavMovie.txt

#Move folders "a" and "b" into folder "c"
mv a b c
