#pragma once
#include<string>
#include<map>
#include<vector>
#include<algorithm>

namespace grade_school {

// TODO: add your solution here
    class school
    {
    public:
        std::map<int, std::vector<std::string>> studentList;
        school () = default;
        
        std::map<int,std::vector<std::string>> roster() const;// NOLINT(*-use-nodiscard)
        
        void add(std::string name, int grade);
        
        std::vector<std::string> grade(int grade) const; // NOLINT(*-use-nodiscard)
    };

}  // namespace grade_school
