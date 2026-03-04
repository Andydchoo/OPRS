/*
 @file: pthreads_skeleton.cpp

 @author: student Andy Choo, achoo@uncc.edu

 @description: A program that demonstrates processes.

 @course: ITSC 3146
 @assignment: in-class activity [n]
 */

#include <pthread.h>
#include <iostream>

using namespace std;
// Declaring and initializing gloab array with messages
const char *my_messages[4] = {"Italian: Ciao!", "English: Hello!",
                              "Hindi: Namaste!",
                              "Spanish: Hola!"};

// This function shows the skeleton that pthread
// functions must adhere to.
// Copy this skeleton for any pthread function
// you need to define.
// In the copy, modify the name of the function
// and the function body as needed.
void *routineName(void *arg)
{
  // TODO: Add code that implements
  //       the thread's functionality
  cout << "Thread is running..." << endl;
  return 0;
}

// pthread function
void *printMessage(void *index)
{
  // Printing message stored in index of array
  // typecasting *index into int
  cout << my_messages[*(int *)index] << endl;
  return 0;
}

int main()
{
  // id is used to store a unique thread identifier,
  // returned by the call to create a new POSIX thread
  pthread_t id[4];

  // rc is used to store the code returned by the
  // call to create a new POSIX thread. The value is
  // zero (0) if the call succeeds.
  int rc, rc1, rc2, rc3, rc4;

  // TODO: Add code to perform any needed initialization
  //       or to process user input
  // Create thread(s)
  // Creating array of indices to keep the numbers consistent
  // and guarantee parameters dont change during execution of loop
  int indices[4] = {0, 1, 2, 3};
  // TODO: Modify according to assignment requirements
  // Creating loop to create threads for each item in the array
  // then checking for error conditions
  for (int i = 0; i < 4; i++)
  {
    rc = pthread_create(&id[i], NULL, printMessage, (void *)&indices[i]);
    if (rc != 0)
    {
      cout << "ERROR; return code from pthread_create() is " << rc1 << endl;
      return -1;
    }
  }

  // Waiting for threads to complete
  pthread_join(id[0], NULL);
  pthread_join(id[1], NULL);
  pthread_join(id[2], NULL);
  pthread_join(id[3], NULL);

  // NOTE: Using exit here will immediately end execution of all threads
  pthread_exit(0);
}
