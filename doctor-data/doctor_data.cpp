#include "doctor_data.h"
namespace heaven
{
    Vessel::Vessel(std::string a,int b, star_map::System c)
    {
        name = a;
        generation = b;
        current_system = c;
        busters = 0;
    }
    
    Vessel Vessel::replicate(std::string a) const { return {std::move(a), generation+1, current_system}; }
    
    void Vessel::make_buster()
    {
        busters++;
    }
    
    bool Vessel::shoot_buster()
    {
        if (busters > 0)
        {
            busters--;
            return true;
        }
        return false;
    }
    
    std::string get_older_bob(Vessel& a, Vessel& b)
    {
        if (a.generation < b.generation)
        {
            return a.name;
        }else
        {
            return b.name;
        }
    }
    
    bool in_the_same_system(Vessel& a, Vessel& b)
    {
        return a.current_system == b.current_system;
    }
    
}