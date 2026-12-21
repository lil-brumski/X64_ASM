#include <LearnCMake.hpp>
#include <tuple>

import LearnCMake;

static std::tuple<std::string, std::string, std::string> LearnCMake_VERSION(){
    return {LearnCMake_VERSION_MAJOR, LearnCMake_VERSION_MINOR, LearnCMake_VERSION_PATCH};
}

std::string Learn::Version()
{
    LCK::about();
    auto [mj, mn, pt] = LearnCMake_VERSION();
    return (mj + "." + mn + "." + pt);
}
