// Copyright Ethan Nichols, 2026
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
#include<string>
using std::string;
#include<vector>
using std::vector;
#include<stdexcept>
using std::runtime_error;
#include<algorithm>
using std::sort;
#include"Organization.h++"
#include"Department.h++"
#include"Employee.h++"

namespace ManTool {
    Organization::Organization(string orgName, int est, string orgDescr) {
        if (orgName == "" || orgDescr == "") {
            throw runtime_error("Failed to create organization: invalid name/description");
        }
        
        Organization::SetOrgName(orgName);
        Organization::SetEST(est);
        Organization::SetOrgDescr(orgDescr);
    }

    void Organization::SetOrgName(string orgName) {
        OrgName_ = orgName;
    }

    void Organization::SetEST(int est) {
        EST_ = est;
    }

    void Organization::SetOrgDescr(string orgDescr) {
        OrgDescr_ = orgDescr;
    }

    void Organization::AddDept(const ManTool::Department& dept) {
        DeptList_.insert(DeptList_.end(), dept);
    }

    void Organization::AddMem(const ManTool::Employee& empl) {
        MemList_.insert(MemList_.end(), empl);

        sort(MemList_.begin(), MemList_.end(), [](const ManTool::Employee& e1, const ManTool::Employee& e2) { return e1 > e2;});
    }

    void Organization::DelDept(int dept) {
        DeptList_.erase(DeptList_.begin() + dept);
    }

    void Organization::DelMem(string fName, string lName) {
        int foundEmployee = SearchThroughInt(fName, lName);

        if (foundEmployee == -1) {
            cout << "Employee not found" << endl;
        } else {
            MemList_.erase(MemList_.begin() + SearchThroughInt(fName, lName));
        }
    }
}