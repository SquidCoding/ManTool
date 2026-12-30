// Copyright Ethan Nichols, 2026
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
#include<string>
using std::string;
using std::getline;
#include<vector>
using std::vector;
#include<stdexcept>
using std::runtime_error;
#include<algorithm>
using std::sort;
using std::binary_search;
using std::find;
#include<filesystem>
namespace fs = std::filesystem;
using fs::path;
#include<fstream>
using std::ifstream;
#include<sstream>
using std::stringstream;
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
        DeptList_.push_back(dept);
    }

    void Organization::AddMem(const ManTool::Employee& empl) {
        if (binary_search(MemList_.begin(), MemList_.end(), empl)) {
            throw runtime_error("Failed to add employee: Duplicate ID");
        }

        if (SearchThroughInt(empl.GetSupID()) == -1) {
            throw runtime_error("Failed to add employee: No superior found");
        }
        
        MemList_.push_back(empl);

        sort(MemList_.begin(), MemList_.end(), [](const ManTool::Employee& e1, const ManTool::Employee& e2) { return e1 > e2;});
    }

    void Organization::DelDept(int dept) {
        DeptList_.erase(DeptList_.begin() + dept);
    }

    void Organization::DelMem(int id) {
        int foundEmployee = SearchThroughInt(id);

        if (foundEmployee == -1) {
            cout << "Employee not found" << endl;
        } else {
            MemList_.erase(MemList_.begin() + foundEmployee);
        }
    }

    int Organization::SearchThroughInt(int id) {
        int low = 0;
        int high = static_cast<int>(MemList_.size()) - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            
            if (MemList_[mid].GetID() == id) {
                return mid;
            } else if (MemList_[mid].GetID() < id) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return -1;
    }

    ManTool::Employee Organization::SearchThroughEmpl(int id) {
        int index = SearchThroughInt(id);

        if (index == -1) {
            throw runtime_error("Failed to retrieve employee: not found in member list");
        }

        return MemList_[index];
    }

    ManTool::Organization Organization::ImportOrg(string filePath) {
         ifstream file(filePath);
         path pathObj = filePath;

         if (file.bad()) {
            throw runtime_error("Failed to read file: I/O Error");
         } else if (pathObj.extension() != ".organ") {
            throw runtime_error("Failed to read file: incorrect file type");
         } else if (file.fail() && file.eof()) {
            throw runtime_error("Failed to read file: Parse Error");
         } else {
            string fileLine;
            int lineCount = 0;

            
         }
    }

}