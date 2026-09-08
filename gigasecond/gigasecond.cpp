#include "gigasecond.h"

namespace gigasecond {

// TODO: add your solution here
    boost::posix_time::ptime advance(const boost::posix_time::ptime& start_time) {
        return start_time + boost::posix_time::seconds(1000000000);
    }

}  // namespace gigasecond
