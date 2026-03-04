// Andy Choo
//  Processes.cpp
//  ITSC 3146
//
//  Created by Bahamon, Julio on 1/12/17.
//

/*
 @file Processes.cpp
 @author Andy Choo, achoo@uncc.edu
 @description: Program to get the multiple process ids being worked with
 @course: ITSC 3146
 @assignment: in-class activity [n]
 */

#ifndef Processes_cpp
#define Processes_cpp

#include "Processes.h"

using namespace std;

// Part 1: Working With Process IDs
pid_t getProcessID(void)
{
  // TODO: Add your code here
  // Making it output the pid using the getpid() function
  cout << getpid() << endl;
  return -1;
}

// Part 2: Working With Multiple Processes
string createNewProcess(void)
{
  pid_t id = fork();

  // DO NOT CHANGE THIS LINE OF CODE
  process_id = id;

  if (id == -1)
  {
    return "Error creating process";
  }
  else if (id == 0)
  {
    // TODO: Add your code here
    // Differentiating child process from parent process
    cout << "I am a child process!" << endl;
    return "I am bored of my parent, switching programs now";
  }
  else
  {
    // TODO: Add your code here
    // Declaring the parent process and waiting for the child to terminate and returning the text
    cout << "I just became a parent!" << endl;
    wait(NULL);
    return "My child process just terminated!";
  }
}

// Part 3: Working With External Commands"
void replaceProcess(char *args[])
{
  // Spawn a process to execute the user's command.
  pid_t id = fork();

  // TODO: Add your code here
  execvp(args[0], args);
}

#endif /* TestProg_cpp */
