#include <iostream>
#include <string>
using namespace std;

class Form {
public:
    virtual void display() const = 0;
};

class FeeDetails {
private:
    int admissionFee;
    int tuitionFee;
    int registrationFee;
    int librarySecurity;
    int examinationFee;
    int masjidFund;
    int labCharges;
    int sportsFund;
    int computerFund;
    int otherCharges;
    int processingFee;

public:
    FeeDetails(int admission, int tuition, int registration, int library, int examination,
               int masjid, int lab, int sports, int computer, int other, int processing)
        : admissionFee(admission), tuitionFee(tuition), registrationFee(registration),
          librarySecurity(library), examinationFee(examination), masjidFund(masjid),
          labCharges(lab), sportsFund(sports), computerFund(computer), otherCharges(other),
          processingFee(processing) {}

    void displayFees() const {
        cout << "Admission/Readmission Fee  | " << admissionFee << "\n"
             << "Tuition Fee                | " << tuitionFee << "\n"
             << "University Registration Fee| " << registrationFee << "\n"
             << "Library Security           | " << librarySecurity << "\n"
             << "Examination Fee            | " << examinationFee << "\n"
             << "Masjid Fund                | " << masjidFund << "\n"
             << "Science Lab Charges        | " << labCharges << "\n"
             << "Sports Fund                | " << sportsFund << "\n"
             << "Computer Fund              | " << computerFund << "\n"
             << "University Other Charges   | " << otherCharges << "\n"
             << "Processing Fee             | " << processingFee << "\n";
    }

    int calculateTotal() const {
        return admissionFee + tuitionFee + registrationFee + librarySecurity +
               examinationFee + masjidFund + labCharges + sportsFund +
               computerFund + otherCharges + processingFee;
    }
};

class ChallanForm : public Form {
private:
    string studentName;
    string rollNumber;
    string date;
    string accountNumber;
    string challanNumber;
    string university;
    string session;
    FeeDetails fees;

public:
    ChallanForm(string name, string roll, string date, string account, string challan, string uni, string session, FeeDetails fees)
        : studentName(name), rollNumber(roll), date(date), accountNumber(account), challanNumber(challan), university(uni), session(session),
          fees(fees) {}

    void display() const override {
        cout << "University of Mianwali Challan Form\n"
             << "Student Name  : " << studentName << "\n"
             << "Roll Number   : " << rollNumber << "\n"
             << "Date          : " << date << "\n"
             << "Account Number: " << accountNumber << "\n"
             << "Challan Number: " << challanNumber << "\n"
             << "University    : " << university << "\n"
             << "Session       : " << session << "\n"
             << "-----------------------------------------------\n"
             << "Particulars and Charges    :\n\n";
        fees.displayFees();
        cout << "-----------------------------------------------\n"
             << "Total Amount               | " << fees.calculateTotal() << "\n";
    }
};

int main() {
    FeeDetails fees(0, 15700, 0, 0, 3000, 200, 0, 500, 1000, 3500, 50);
    ChallanForm form("Sijjad khan", "M33", "08-06-2024", "5093274", "454635", "University of Mianwali", "2022-2026", fees);
    form.display();
    return 0;
}
