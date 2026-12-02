#ifndef PACMAN_H
#define PACMAN_H

#pragma once
#include "Entity.h"

class PacMan : public Entity
{
    public:
        void update(float deltaTime, GameContext& context) override;

    private:
        enum class State { Normal, Dying };
        State currState = State::Normal;
};

#endif // PACMAN_H
