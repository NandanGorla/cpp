#include "grade_school.h"

namespace grade_school {

// TODO: add your solution here
    std::map<int,std::vector<std::string>>school::roster() const
    {
        
        return studentList;
    }
    
    
    void school::add(std::string name, int grade)
    {
        for (auto& [grade, students] : studentList)
        {
            if (std::find(students.begin(), students.end(), name) != students.end())
            {
                return;
            }
        }
        studentList[grade].push_back(name);
        std::sort(studentList[grade].begin(), studentList[grade].end());
    }
    
    
    std::vector<std::string> school::grade(int grade) const
    {
        if (studentList.find(grade)!= studentList.end())
        {
            std::vector<std::string> students = studentList.at(grade);
            return students;
        }
        return {};
    }
}  // namespace grade_school
