#include <iostream>
#include <string>
using namespace std;

class Form {
public:

    virtual void display() const = 0;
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
    ChallanForm(string name, string roll, string date, string account, string challan, string uni, string session)
        : studentName(name), rollNumber(roll), date(date), accountNumber(account), challanNumber(challan), university(uni), session(session),
          admissionFee(0), tuitionFee(15700), registrationFee(0), librarySecurity(0), examinationFee(3000), masjidFund(200),
          labCharges(0), sportsFund(500), computerFund(1000), otherCharges(3500), processingFee(50) {}

    void display() const override {
        cout << "University of Mianwali Challan Form\n"
                  << "Student Name  : " << studentName << "\n"
                  << "Roll Number   : " << rollNumber << "\n"
                  << "Date          : " << date << "\n"
                  << "Account Number: " << accountNumber << "\n"
                  << "Challan Number: " << challanNumber << "\n"
                  << "University    : " << university << "\n"
                  << "Session       : " << session << "\n"
                  << "_______________________________________________\n"
                  << "Particulars and Charges    :\n\n"
                  << "Admission/Readmission Fee  | " << admissionFee << "\n"
                  << "Tuition Fee                | " << tuitionFee << "\n"
                  << "University Registration Fee| " << registrationFee << "\n"
                  << "Library Security           | " << librarySecurity << "\n"
                  << "Examination Fee            | " << examinationFee << "\n"
                  << "Masjid Fund                | " << masjidFund << "\n"
                  << "Science Lab Charges        | " << labCharges << "\n"
                  << "Sports Fund                | " << sportsFund << "\n"
                  << "Computer Fund              | " << computerFund << "\n"
                  << "University Other Charges   | " << otherCharges << "\n"
                  << "Processing Fee             | " << processingFee << "\n"
                  << "________________________________________________\n"
                  << "Total Amount               | " <<   admissionFee+tuitionFee+
                  registrationFee+librarySecurity+examinationFee
                  +masjidFund+labCharges+sportsFund+computerFund+
                  otherCharges+processingFee << "\n";
    }
};

int main() {
    ChallanForm form("Sijjad khan", "BSE-f22-m33", "10-06-2024", "AC-5093274", "UM-2024-001", "University of Mianwali", "2022-2026");
    form.display();
    return 0;
}
