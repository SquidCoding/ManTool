// Copyright Ethan Nichols, 2026
#include<string>
using std::string;
#include<vector>
using std::vector;
#include<stdexcept>
using std::runtime_error;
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

    void Organization::AddDept(ManTool::Department& dept) {
        DeptList_.insert(DeptList_.end(), dept);
    }

    void Organization::AddMem(ManTool::Employee& empl) {
        MemList_.insert(MemList_.end(), empl);
    }

    void Organization::DelDept(int dept) {
        DeptList_.erase(DeptList_.begin() + dept);
    }

    void Organization::DelMem(string fName, string lName) {
        MemList_.erase(MemList_.begin() + SearchThroughInt(fName, lName));
    }
}