#pragma once
#include <string>

namespace star_map
{
    enum System
    {
        Sol,
        AlphaCentauri,
        BetaHydri,
        DeltaEridani,
        EpsilonEridani,
        Omicron2Eridani
    };
}


namespace heaven
{
    class Vessel
    {
    public:
        std::string name;
        int generation,busters;
        star_map::System current_system;
        Vessel(std::string a,int b, star_map::System c = star_map::System::Sol);
        
        Vessel replicate(std::string a) const;
        
        void make_buster();
        bool shoot_buster();
        
        ~Vessel() = default;
    };

    std::string get_older_bob(Vessel& a, Vessel& b);
    bool in_the_same_system(Vessel& a, Vessel& b);
}

// #endif