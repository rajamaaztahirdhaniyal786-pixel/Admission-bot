#include <iostream>
#include <string>
using namespace std;

class AdmissionBot {
private:
    string name, fatherName, email, contact;
    string program, documents;
    string cnic, address;

public:
    void welcomeMessage() {
        cout << "================ ABASYN UNIVERSITY ================\n";
        cout << "          Islamabad Campus Admission Portal\n";
        cout << "===================================================\n\n";

        cout << " Admission Assistant: Welcome to Abasyn University!\n";
        cout << "I will guide you through the admission process.\n\n";
    }

    void getPersonalData() {
        cout << "----- Step 1: Personal Information -----\n";

        cout << "Full Name: ";
        getline(cin, name);

        cout << "Father's Name: ";
        getline(cin, fatherName);

        cout << "CNIC Number: ";
        getline(cin, cnic);

        cout << "Email Address: ";
        getline(cin, email);

        cout << "Contact Number: ";
        getline(cin, contact);

        cout << "Home Address: ";
        getline(cin, address);

        cout << "\nYour information has been recorded successfully.\n\n";
    }

    void programSelection() {
        cout << "----- Step 2: Select Your Program -----\n";
        cout << "Available Programs at Abasyn University Islamabad Campus:\n";
        cout << "1. BS Computer Science\n";
        cout << "2. BS Software Engineering\n";
        cout << "3. BBA\n\n";

        cout << "Enter your desired program name: ";
        getline(cin, program);

        cout << "\nGreat choice! " << program << " is available for admissions.\n\n";
    }

    void documentSubmission() {
        cout << "----- Step 3: Document Submission -----\n";
        cout << "Submit the following required documents:\n";
        cout << " CNIC / B-Form\n";
        cout << " Matric Certificate\n";
        cout << " Intermediate Certificate\n";
        cout << " Passport Size Photos (2)\n\n";

        cout << "Enter submitted documents (write as a list): ";
        getline(cin, documents);

        cout << "\nDocuments recorded successfully.\n\n";
    }

    void generateAdmissionSlip() {
        cout << "\n=====================================================\n";
        cout << "               ABASYN UNIVERSITY ISLAMABAD\n";
        cout << "                 OFFICIAL ADMISSION SLIP\n";
        cout << "=====================================================\n\n";

        cout << " Applicant Name: " << name << endl;
        cout << " Father's Name: " << fatherName << endl;
        cout << "CNIC: " << cnic << endl;
        cout << " Contact: " << contact << endl;
        cout << " Email: " << email << endl;
        cout << " Address: " << address << endl;

        cout << "\n Applied Program: " << program << endl;
        cout << " Submitted Documents: " << documents << endl;

        cout << "\nYour admission details have been successfully recorded.\n";
        cout << "Please visit the Admission Office with this slip.\n";

        cout << "-----------------------------------------------------\n";
        cout << " Thank you for applying to Abasyn University!\n";
        cout << "We wish you the best of luck for your academic journey.\n";
        cout << "=====================================================\n";
    }
};

int main() {
    AdmissionBot bot;

    bot.welcomeMessage();
    bot.getPersonalData();
    bot.programSelection();
    bot.documentSubmission();
    bot.generateAdmissionSlip();

    return 0;
}
