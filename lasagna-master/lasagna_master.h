#pragma once
#include <string>
#include <vector>
#include <algorithm>

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};
    int preparationTime(std::vector<std::string> layers,  int time=2);
    amount quantities(const std::vector<std::string> layers);
    void addSecretIngredient( std::vector<std::string>& myList,const std::vector<std::string>& friendList);
    std::vector<double> scaleRecipe(const std::vector<double> recipe, int portions);
    void addSecretIngredient(std::vector<std::string>& myList, const std::string& ing); 
}  // namespace lasagna_master
