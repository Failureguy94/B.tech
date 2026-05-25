#!/bin/bash

# This is a comment. The script starts here.
echo "Creating a new project folder..."

# Use a variable to store the folder name
FOLDER_NAME="my_awesome_project"

mkdir $FOLDER_NAME
echo "Folder '$FOLDER_NAME' created."

echo "Creating a log file inside it..."
echo "Project created on $(date)" > "$FOLDER_NAME/log.txt"

echo "Script finished!"