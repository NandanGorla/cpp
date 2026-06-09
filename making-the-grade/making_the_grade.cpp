#include <array>
#include <cmath>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int> rounded_scores;
    for (int i = 0; i < student_scores.size(); i++)
    {
        rounded_scores.push_back(static_cast<int>(student_scores[i]));
    }
    return rounded_scores;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int count = 0;
    for (auto score : student_scores)    {
        if (score < 41)
        {
            count++;
        }
    }
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    std::array<int, 4> thresholds;
    int equality_threshold = std::floor((highest_score - 40) / 4);
    thresholds[0] = 41;
    for (int i = 1; i < 4; i++)
    {
        thresholds[i] = 41 + equality_threshold * i;
    }
    return thresholds;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    int size = student_scores.size();
    std::vector<std::string> final;
    for (int i = 0; i < size; i++)
    {
        final.push_back(std::to_string(i+1) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]));
    }
    return final;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    int size = student_scores.size();
    for (int i = 0; i < size; i++)
    {
        if (student_scores[i] == 100)
        {
            return student_names[i];
        }
    }
    return "";
}
