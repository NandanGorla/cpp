#pragma once
#include<string>
#include<map>

namespace grade_school {

// TODO: add your solution here
    class school
    {
        std::map<std::string,int > roster;
    public:
        void add(const std::string& name, int grade);
    };

}  // namespace grade_school
