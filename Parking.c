#include <stdio.h>
#include <string.h>
#define MAX 100
struct Parking {
 char vehicleNo[20];
 char ownerName[30];
};
struct Parking parked[MAX];
int count = 0;
void parkVehicle() {
 if (count >= MAX) {
 printf("\nParking is Full!\n");
 return;
 }
 printf("Enter Vehicle Number: ");
 scanf("%s", parked[count].vehicleNo);
 printf("Enter Owner Name: ");
 scanf("%s", parked[count].ownerName);count++;
 printf("Vehicle Parked Successfully!\n");
}
void removeVehicle() {
 if (count == 0) {
 printf("\nNo Vehicles to Remove!\n");
 return;
 }
 char vehicle[20];
 printf("Enter Vehicle Number to Remove: ");
 scanf("%s", vehicle);
 int found = 0;
 for (int i = 0; i < count; i++) {
 if (strcmp(parked[i].vehicleNo, vehicle) == 0) {
 for (int j = i; j < count - 1; j++) {
 parked[j] = parked[j + 1];
 }
 count--;
 found = 1;
 printf("Vehicle Removed Successfully!\n");
break;
 }
 }if (!found) {
 printf("Vehicle Not Found!\n");
 }
}
void viewVehicles() {
 if (count == 0) {
 printf("\nNo Vehicles Parked!\n");
 return;
 }
 printf("\nParked Vehicles:\n");
 for (int i = 0; i < count; i++) {
 printf("%d. Vehicle No: %s | Owner: %s\n", i + 1,
parked[i].vehicleNo, parked[i].ownerName);
 }
}
void countVehicles() {
 printf("\nTotal Vehicles Parked: %d\n", count);
}
int main() {
 int choice;
 while (1) {
 printf("\n===== Parking Management System
=====\n");printf("1. Park Vehicle\n");
 printf("2. Remove Vehicle\n");
 printf("3. View Parked Vehicles\n");
 printf("4. Count Total Vehicles\n");
 printf("5. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch (choice) {
 case 1:
 parkVehicle();
 break;
 case 2:
 removeVehicle();
 break;
 case 3:
 viewVehicles();
 break;
 case 4:
 countVehicles();
 break;
 case 5:
 printf("Thank you! Exiting...\n");
 return 0;
 default:
 printf("Invalid Choice! Try Again.\n");}}
 return 0;}
