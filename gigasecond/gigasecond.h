#pragma once
#include <map>
#include <string>
#include "boost/date_time/posix_time/posix_time_types.hpp"

namespace gigasecond {

// TODO: add your solution here
    //std::map<int,std::string> months{ };
    boost::posix_time::ptime advance(const boost::posix_time::ptime& start_time);

}  // namespace gigasecond
