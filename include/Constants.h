//
// Created by gurdas-satwani on 8/6/25.
//

#ifndef SPACEINVADERS_CONSTANTS_H
#define SPACEINVADERS_CONSTANTS_H
#include <string_view>

namespace Constants
{
    constexpr int screenW{800};
    constexpr int screenH{600};
    constexpr int targetFPS{60};
    constexpr double delta{1.0 / targetFPS};
    constexpr std::string_view title{"Space Invaders"};
}

#endif //SPACEINVADERS_CONSTANTS_H
