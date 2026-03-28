#include <iostream>
#include <string>

// Base class
class UniversityChallanForm {
protected:
    std::string studentName;
    double feeAmount;

public:
    UniversityChallanForm(const std::string& name, double fee) : studentName(name), feeAmount(fee) {}

    virtual void printChallan() const {
        std::cout << "University of Mianwali Challan Form" << std::endl;
        std::cout << "Student Name: " << studentName << std::endl;
        std::cout << "Fee Amount: PKR " << feeAmount << std::endl;
    }

    virtual ~UniversityChallanForm() {}
};

// Derived class
class ScholarshipChallanForm : public UniversityChallanForm {
private:
    double scholarshipAmount;

public:
    ScholarshipChallanForm(const std::string& name, double fee, double scholarship)
        : UniversityChallanForm(name, fee), scholarshipAmount(scholarship) {}

    // Overriding the printChallan method to account for scholarship
    void printChallan() const override {
        double adjustedFee = feeAmount - scholarshipAmount;
        std::cout << "University of Mianwali Scholarship Challan Form" << std::endl;
        std::cout << "Student Name: " << studentName << std::endl;
        std::cout << "Original Fee Amount: PKR " << feeAmount << std::endl;
        std::cout << "Scholarship Amount: PKR " << scholarshipAmount << std::endl;
        std::cout << "Adjusted Fee Amount: PKR " << adjustedFee << std::endl;
    }
};

int main() {
    UniversityChallanForm regularStudent("Ali", 5000);
    ScholarshipChallanForm scholarshipStudent("Sara", 5000, 1500);

    // Using the objects polymorphically
    UniversityChallanForm* ptrChallan = &regularStudent;
    ptrChallan->printChallan();

    ptrChallan = &scholarshipStudent;
    ptrChallan->printChallan();

    return 0;
}
