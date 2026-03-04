//
//  QuickSort_Skeleton.cpp
//
//  Created by Bahamon, Julio on 6/25/19.
//  UNC Charlotte
//  Copyright © 2019 Bahamon, Julio. All rights reserved.
//

#include <iostream>
#include <cstdlib>
#include <cstring>

using namespace std;

//  Declaring a new struct to store patient data
struct patient
{
  int age;
  char name[20];
  float balance;
};

// Function to display the patient list
void displayPatientList(patient patient_list[], int total_patients)
{
  for (int i = 0; i < total_patients; i++)
  {
    printf("Age: %d, Name: %s, Balance: %.2f\n", patient_list[i].age,
           patient_list[i].name, patient_list[i].balance);
  }
}

//  TODO:
//  IMPLEMENT A FUNCTION THAT COMPARES TWO PATIENTS BY AGE

//  THE FUNCTION RETURNS AN INTEGER AS FOLLOWS:
//      -1 IF THE AGE OF THE FIRST PATIENT IS LESS
//         THAN THE SECOND PATIENT'S AGE
//       0 IF THE AGES ARE EQUAL
//       1 OTHERWISE
int comparePatientsByAge(const void *a, const void *b)
{
  const patient *p1 = (const patient *)a;
  const patient *p2 = (const patient *)b;

  if (p1->age < p2->age)
    return -1;
  if (p1->age == p2->age)
    return 0;
  return 1;
}

//  TODO:
//  IMPLEMENT A FUNCTION THAT COMPARES TWO PATIENTS BY BALANCE DUE

//  THE FUNCTION RETURNS AN INTEGER AS FOLLOWS:
//      -1 IF THE BALANCE FOR THE FIRST PATIENT IS LESS
//         THAN THE SECOND PATIENT'S BALANCE
//       0 IF THE BALANCES ARE EQUAL
//       1 OTHERWISE
int comparePatientsByBalance(const void *a, const void *b)
{
  const patient *p1 = (const patient *)a;
  const patient *p2 = (const patient *)b;

  if (p1->balance < p2->balance)
    return -1;
  if (p1->balance == p2->balance)
    return 0;
  return 1;
}

//  TODO:
//  IMPLEMENT A FUNCTION THAT COMPARES TWO PATIENTS BY NAME

//  THE FUNCTION RETURNS AN INTEGER AS FOLLOWS:
//      -1 IF THE NAME OF THE FIRST PATIENT GOES BEFORE
//         THE SECOND PATIENT'S NAME
//       0 IF THE AGES ARE EQUAL
//       1 OTHERWISE
//
//  HINT: USE THE strncmp FUNCTION
//  (SEE http://www.cplusplus.com/reference/cstring/strncmp/)
int comparePatientsByName(const void *a, const void *b)
{
  const patient *p1 = (const patient *)a;
  const patient *p2 = (const patient *)b;

  if (strncmp(p1->name, p2->name, 2) < 0)
    return -1;
  if (strncmp(p1->name, p2->name, 2) == 0)
    return 0;
  return 1;
}

//  The main program
int main()
{
  int total_patients = 5;

  // Prompting user for information
  char name[99];
  int age = 0;
  float bal = 0.00;

  printf("Please enter your last name(no spaces): ");
  int err_handle = scanf("%s", name);
  printf("Please enter your age: ");
  int err_handle2 = scanf("%d", &age);
  printf("Please enter a balance: ");
  int err_handle3 = scanf("%f", &bal);
  // printf("%s %d %.2f", name, age, bal);

  //  Storing some test data
  struct patient patient_list[5] = {
      {25, "Juan Valdez   ", 1250},
      {15, "James Morris  ", 2100},
      {32, "Tyra Banks    ", 750},
      {62, "Mario O'Donell", 375},
      {53, "Pablo Picasso ", 615}};

  // Adding user data to test data
  patient_list[0].age = age;
  strncpy(patient_list[0].name, name, 19);
  patient_list[0].balance = bal;

  cout << "Patient List: " << endl;

  //  TODO:
  //  IMPLEMENT THE CODE TO DISPLAY THE CONTENTS
  //  OF THE ARRAY BEFORE SORTING
  displayPatientList(patient_list, total_patients);

  cout << endl;

  cout << "Sorting..." << endl;

  //  TODO:
  //  CALL THE qsort FUNCTION TO SORT THE ARRAY BY PATIENT AGE
  qsort(patient_list, total_patients, sizeof(patient), comparePatientsByAge);

  cout
      << "Patient List - Sorted by Age: " << endl;

  //  TODO:
  //  DISPLAY THE CONTENTS OF THE ARRAY
  //  AFTER SORTING BY AGE
  displayPatientList(patient_list, total_patients);

  cout << endl;

  cout << "Sorting..." << endl;

  //  TODO:
  //  CALL THE qsort FUNCTION TO SORT THE ARRAY BY PATIENT BALANCE
  qsort(patient_list, total_patients, sizeof(patient), comparePatientsByBalance);

  cout << "Patient List - Sorted by Balance Due: " << endl;

  //  TODO:
  //  DISPLAY THE CONTENTS OF THE ARRAY
  //  AFTER SORTING BY BALANCE
  displayPatientList(patient_list, total_patients);

  cout << endl;

  cout << "Sorting..." << endl;

  //  TODO:
  //  CALL THE qsort FUNCTION TO SORT THE ARRAY BY PATIENT NAME
  qsort(patient_list, total_patients, sizeof(patient), comparePatientsByName);

  cout << "Patient List - Sorted by Name: " << endl;

  //  TODO:
  //  DISPLAY THE CONTENTS OF THE ARRAY
  //  AFTER SORTING BY NAME
  displayPatientList(patient_list, total_patients);

  cout << endl;

  return 0;
}
