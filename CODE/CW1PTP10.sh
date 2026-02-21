#!/bin/bash

#check if user has entered 3 arguments
if [ "$#" -ne 3 ]; then
	#Display error message
	echo "Wrong number of parameters! You can only enter 3 parameters!"

	#Explain user what the 3 parameters are about
	echo "You will have to enter 3 parameters."
	echo "The first one will be defining a path."
	echo "The second one will be number of folders ranging from 1 to 20."
	echo "The third one is number of text files within each folder ranging from 1 to 20."

	#Display a blank line
	echo " "

	#Prompt user to enter 3 parameters
	echo "Re-enter 3 parameters: "
	#Store 3 data entered into the 3 variables
	read path x y

else
	#Store arguments entered into variables
	path="$1"
	x="$2"
	y="$3"
fi

#Check if value entered for x is in the range of 1 to 20
while (( x < 1 || x > 20)); do
	#Error message
	echo "Wrong parameter for x! x can range from 1 to 20!"
	#Prompt user to re-enter value of x
	echo "Re-enter value of x: "
	#Store value of x inside variable x
	read x
done

#Check if value entered for y is in the range of 1 to 20
while (( y < 1 || y > 20)); do
	#Error message
        echo "Wrong parameter for y! y can range from 1 to 20!"
	#Prompt to re-enter value of y
        echo "Re-enter value of y: "
	#Store value of y inside variable y
        read y
done

#Check if there is an existing directory of name entered by user
if [ ! -d "$path" ]; then
	#inform user that directory does not exit
	echo "Path $path does not exist."
	#Inform user that directory is being created
	echo "Creating directory now..."

	#Creating directory of name entered by user
	mkdir -p "$path"
fi

#Display blank line
echo " "
#Inform user that x number of folders is being created inside path mentioned
echo "Creating $x folders inside $path "
#Display blank line
echo " "

#For loop to execute x number of times
for (( i=1; i<=x; i++ )); do
	#Creating folder inside path entered
	mkdir "$path"/"$i"

	#Inform user that x number of files is being created inside each folder
	echo "Creating $y files in folder $i"

	#for loop to execute y number of times
	for (( j=1; j<=y; j++ )); do
		#Creating y number of empty text file inside folder
		touch "$path"/"$i"/"$j".txt
		done
done

#Display blank line
echo " "

#Inform user that x folders and y files have been created inside each folder
echo "Created $x folders and $y files within each folder"
echo "Created a total of $((x * y)) files"
