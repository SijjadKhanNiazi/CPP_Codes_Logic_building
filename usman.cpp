#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Address {
public:
    string department;
    string city;
    string state;
};

class PaymentMode {
public:
    string mode;
};

class ChallanDetail {
public:
    string detailId;
    int amount;
    PaymentMode paymentMode;
};

class Date {
public:
    int day;
    int month;
    int year;
};

class Applicant {
public:
    string name;
    Address address;
};

class ChallanForm {
private:
    vector<ChallanDetail> challanDetails;

public:
    string formNumber;
    Date date;
    Applicant applicant;
    string challanNumber;
    int paymentAmount;
    PaymentMode paymentMode;
    Date paymentDate;

    void addChallanDetail(const ChallanDetail& detail) {
        challanDetails.push_back(detail); // Add a new ChallanDetail to the vector
    }

    void removeChallanDetail(int index) {
        if (index >= 0 && index < challanDetails.size()) {
            challanDetails.erase(challanDetails.begin() + index); // Remove ChallanDetail at index
        }
    }

    string getFormDetails() {
        string details = "Form Number: " + formNumber + "\n";
        details += "Date: " + to_string(date.day) + "/" + to_string(date.month) + "/" + to_string(date.year) + "\n";
        details += "Applicant Name: " + applicant.name + "\n";
        details += "Challan Number: " + challanNumber + "\n";
        details += "Payment Amount: " + to_string(paymentAmount) + "\n";
        details += "Payment Mode: " + paymentMode.mode + "\n";
        details += "Payment Date: " + to_string(paymentDate.day) + "/" + to_string(paymentDate.month) + "/" + to_string(paymentDate.year) + "\n";
        details += "Challan Details:\n";

        for (const auto& detail : challanDetails) {
            details += " " + detail.detailId + "\t\t\t\t\t " + to_string(detail.amount) + "\n";
        }
        return details;
    }
};

int main() {
    ChallanForm myChallan;

    // Set form details
    myChallan.formNumber = "4567845";
    myChallan.date.day = 3;
    myChallan.date.month = 6;
    myChallan.date.year = 2024;
    myChallan.applicant.name = "Ammara";
    myChallan.challanNumber = "7890";
    myChallan.paymentAmount = 23950;
    myChallan.paymentMode.mode = "Cash";
    myChallan.paymentDate.day = 20;
    myChallan.paymentDate.month = 5;
    myChallan.paymentDate.year = 2024;

    // Add ChallanDetails
    ChallanDetail detail1;
    detail1.detailId = "Registration";
    detail1.amount = 10000;
    detail1.paymentMode.mode = "Cash"; // Fix the typo here

    ChallanDetail detail2;
    detail2.detailId = "Admission";
    detail2.amount = 5000;
    detail2.paymentMode.mode = "Cash";

    ChallanDetail detail3;
    detail3.detailId = "Tuition fee";
    detail3.amount = 35000;
    detail3.paymentMode.mode = "Cash";

    ChallanDetail detail4;
    detail4.detailId = "Others funds";
    detail4.amount = 5000;
    detail4.paymentMode.mode = "Cash";

    myChallan.addChallanDetail(detail1);
    myChallan.addChallanDetail(detail2);
    myChallan.addChallanDetail(detail3);
    myChallan.addChallanDetail(detail4);

    // Display form details
    cout << myChallan.getFormDetails() << endl;

    return 0;
}
