#include <stdio.h>
#include <string.h>

#define MAX_APPOINTMENTS 100

struct Appointment {
	char appoinmentnumber[10];
    char patientName[50];
    char doctorName[50];
    char date[20];
    char time[20];
};

struct Appointment appointments[MAX_APPOINTMENTS];
int appointmentCount = 0;

// Function to insert a new appointment
void insertAppointment() {
    if (appointmentCount < MAX_APPOINTMENTS) {
    	printf("Enter Appoinment Number: ");
        scanf("%s", appointments[appointmentCount].appoinmentnumber);
        printf("Enter Patient Name: ");
        scanf("%s", appointments[appointmentCount].patientName);
        printf("Enter Doctor Name: ");
        scanf("%s", appointments[appointmentCount].doctorName);
        printf("Enter Date (MM/DD/YYYY): ");
        scanf("%s", appointments[appointmentCount].date);
        printf("Enter Time: ");
        scanf("%s", appointments[appointmentCount].time);

        appointmentCount++;
        printf("Appointment scheduled.\n");
    } else {
        printf("Maximum appointments reached. Cannot schedule.\n");
    }
}

// Function to delete an appointment by patient name
void deleteAppointment() {
    char patientName[50];
    printf("Enter Patient Name to delete appointment: ");
    scanf("%s", patientName);

    int found = 0;
    for (int i = 0; i < appointmentCount; i++) {
        if (strcmp(appointments[i].patientName, patientName) == 0) {
            found = 1;
            for (int j = i; j < appointmentCount - 1; j++) {
                appointments[j] = appointments[j + 1];
            }
            appointmentCount--;
            printf("Appointment for %s canceled.\n", patientName);
        }
    }
    
    if (!found) {
        printf("Appointment not found.\n");
    }
}

// Function to search for an appointment by patient name
void searchAppointment() {
    char patientName[50];
    printf("Enter Patient Name to search appointment: ");
    scanf("%s", patientName);

    int found = 0;
    for (int i = 0; i < appointmentCount; i++) {
        if (strcmp(appointments[i].patientName, patientName) == 0) {
            found = 1;
            printf("Appointment Details:\n");
            printf("Patient Name: %s\nDoctor Name: %s\nDate: %s\nTime: %s\n",
                   appointments[i].patientName, appointments[i].doctorName,
                   appointments[i].date, appointments[i].time);
        }
    }
    
    if (!found) {
        printf("Appointment not found.\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("Hospital Appointment System Menu:\n");
        printf("1. Create an Appointment\n");
        printf("2. Delete an Appointment\n");
        printf("3. Search  an Appointment\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertAppointment();
                break;
            case 2:
                deleteAppointment();
                break;
            case 3:
                searchAppointment();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}

