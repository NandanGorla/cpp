#include "power_of_troy.h"

#include <utility>


namespace troy
{
    void give_new_artifact(human& given,std::string new_artifact_name)
    {
        given.possession = std::make_unique<artifact>(new_artifact_name);
    }
    void exchange_artifacts(std::unique_ptr<artifact>& a, std::unique_ptr<artifact>& b)
    {
        std::swap(a,b);
    }
    void manifest_power(human& person, std::string power_name)
    {
        person.own_power = std::make_shared<power>(power_name);
    }
    void use_power( human& a, human& b) 
    {
        b.influenced_by = a.own_power;
    }
    int power_intensity( human& a)
    {
        return a.own_power.use_count();
    }
}  // namespace troy