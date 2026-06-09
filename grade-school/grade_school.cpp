#include "grade_school.h"

#include <string>

namespace grade_school {

// TODO: add your solution here
    void school::add(const std::string& name, int grade)
    {
        roster.insert({name,grade});
    }
}  // namespace grade_school
