#include "lasagna_master.h"

namespace lasagna_master {

// TODO: add your solution here
    amount needed;
    int preparationTime(std::vector<std::string> layers,  int time) {
        return layers.size() * time;
    }
    amount quantities(const std::vector<std::string> layers) {
        int noodles = 0;
        double sauce = 0.0;
        for (auto layer : layers)
        {
            if (layer == "noodles")
            {
                noodles += 50;
            }
            else if (layer == "sauce")
            {
                sauce += 0.2;
            }
        }
        return {noodles, sauce};
    }
    void addSecretIngredient(std::vector<std::string>& myList,const std::vector<std::string>& friendList){
        myList.back() = friendList.back();
    }
    std::vector<double> scaleRecipe(const std::vector<double> recipe, int portions) {
        std::vector<double> scaled;
        for (auto ingredient : recipe)
        {
            scaled.push_back(ingredient * (portions / 2.0));
        }
        return scaled;
    }
    void addSecretIngredient(std::vector<std::string>& myList, const std::string& ing){
        myList.back() = ing;
    }
}  // namespace lasagna_master
