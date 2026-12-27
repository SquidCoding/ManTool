# ManTool
CLI Personnel management tool written in C++
---
# Why Was This Made?
I wanted to create a useful piece of software as both a learning exercise to build my C++ knowledge

# What Does It Do?
+ Adding Organization Members:
  * Users are able to create employee profiles, complete with the following information:
    - Organization Name
    - Department Name
    - Employee Name
    - Employee ID
    - Superior's ID
    - Job Title
    - Payment Type (Salary/Hourly)
    - Payment Ammount
  *Employee profiles are made unique by their ID value, preventing duplicate additions to Organization member lists
+ Adding Organization Departments
  *Users can add various departments to their organization(s), complete with a name and role description for the department
  *Users can inspect their departments to view the employees assigned to each department
+ Search Through Your Employees:
  * Users are able to search through their organization's employees by ID number
+ Display Your Organization Hierarchy:
  * Users are able to display their organization's hierarchy either in its entirety or by department
+ Export Data:
  * Users are able to export their organization's member data in a TSV format at either the organization or department level
+ Import Data:
  * Users are able to import organizations using unique .organ files
