#pragma once

#include <string>
#include <memory>

namespace troy {

struct artifact {
    // constructors needed (until C++20)
    artifact(const std::string name) : name(name) {}
    std::string name;
};

struct power {
    // constructors needed (until C++20)
    power(const std::string effect) : effect(effect) {}
    std::string effect;
};
    class human
    {
    public:
        std::unique_ptr<artifact> possession{nullptr};
        std::shared_ptr<power> own_power{nullptr};
        std::shared_ptr<power> influenced_by{nullptr};
    };
    void give_new_artifact(human& given,std::string new_artifact_name);
    void exchange_artifacts(std::unique_ptr<artifact>& a, std::unique_ptr<artifact>& b);
    void manifest_power(human& person, std::string power_name);
    void use_power( human &a,human &b);
    int power_intensity( human& a);
}  // namespace troy
