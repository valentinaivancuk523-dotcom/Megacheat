#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(ValentinaCheats, PlayLayer) {
    void update(float dt) {
        PlayLayer::update(dt);

        // Здесь можно добавлять функции мода
    }

    void resetLevel() {
        PlayLayer::resetLevel();
        log::info("Valentina Cheats activated!");
    }
};
