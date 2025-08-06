//
// Created by gurdas-satwani on 8/6/25.
//

#ifndef SPACEINVADERS_GAME_H
#define SPACEINVADERS_GAME_H

/**
 * There are three main methods responsible for the overall
 * working of the Game object:
 * - void Game::init();
 * - void Game::update();
 * - void Game::draw();
 */
class Game
{
public:
    enum State
    {
        normal,
        gameOver,
        error,
    };

    /**
     * This method will be responsible for initializing
     * the overall state of the Game object, like score,
     * player's state, etc.
     */
    void init();

    /**
     * This method will update the overall state of the Game
     * object for a single frame.
     */
    void update();


    /**
     * This method will draw the current state of the Game object
     * for a single frame.
     */
    void draw() const;


    /**
     * @return the current state of the Game object
     */
    [[nodiscard]] State getCurrentState() const { return m_state; }

private:
    State m_state{};
};


#endif //SPACEINVADERS_GAME_H
