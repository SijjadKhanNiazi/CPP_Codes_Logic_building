#include <iostream>
#include <string>
#include <vector>

using namespace std;


class Address;
class PaymentMode;
class Date;
class Applicant;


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
    float amount;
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
    float paymentAmount;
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
            details += "\tDetail ID: " + detail.detailId + ", Amount: " + to_string(detail.amount) + ", Payment Mode: " + detail.paymentMode.mode + "\n";
        }
        return details;
    }
};

int main() {
   
    
    ChallanForm myChallan;

    
    myChallan.formNumber = "123";
    myChallan.date.day = 1;
    myChallan.date.month = 7;
    myChallan.date.year = 2024;
    myChallan.applicant.name = "Sijjad khan";
    myChallan.challanNumber = "456";
    myChallan.paymentAmount = 23900;
    myChallan.paymentMode.mode = "Cash";
    myChallan.paymentDate.day = 15;
    myChallan.paymentDate.month = 5;
    myChallan.paymentDate.year = 2024;

    
    ChallanDetail detail1;
    detail1.detailId = "D001";
    detail1.amount = 50.0;
    detail1.paymentMode.mode = "Cheque";

    ChallanDetail detail2;
    detail2.detailId = "D002";
    detail2.amount = 50.0;
    detail2.paymentMode.mode = "Cash";

    myChallan.addChallanDetail(detail1);
    myChallan.addChallanDetail(detail2);

    /
    cout << myChallan.getFormDetails() << endl;

    return 0;
}


