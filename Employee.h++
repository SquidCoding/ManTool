// Copyright Ethan Nichols, 2026
#ifndef EMPLOYEE_H_
#define EMPLOYEE_H_

#include<string>
using std::string;
#include<compare>
#include"Organization.h++"
#include"Department.h++"

namespace ManTool {
class Employee {
    public:
        explicit Employee(ManTool::Organization& currOrgObj, ManTool::Department& currDeptObj, string fName = "John",
                          string lName = "Doe", string jTitle = "N/A", int pType = 1, double pAmmt = 0.00,
                          int id = 0, int supId = -1);

        friend bool operator==(const Employee& e1, const Employee& e2) { return e1.ID_ == e2.ID_ && e2.ID_ == e1.ID_; };
        friend auto operator<=>(const Employee& e1, const Employee& e2) { return e1.ID_ <=> e2.ID_; };

        string GetEmployeeInfo(int option = 1) const;
        string GetLocation() const { return OrgName_ + " | " + DeptName_; };
        string GetJobInfo(int option = 1) const;

        int GetID() const { return ID_; };
        int GetSupID() const {return SuperiorID_; };

        void SetEmployeeInfo(string fName, string lName, int id);
        void SetLocation(string OrgName, string DeptName);
        void SetJobInfo(string title, int paytype, double payAmmt, int supId);

        void PrintFullProfile(Employee& e, bool toFile = false);
    private:
        string OrgName_;
        string DeptName_; 
        string fName_;
        string lName_;
        string Title_;
        int PayType_;
        double PayAmmt_;
        int ID_;
        int SuperiorID_;
};

} // end of namespace ManTool

#endif // end EMPLOYEE_H_