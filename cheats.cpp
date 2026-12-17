#include <Geode/Geode.hpp>
#include "cheats.hpp"

using namespace geode::prelude;

namespace MegaCheat {

    bool isSafeMode() {
        return Mod::get()->getSettingValue<bool>("safe-mode");
    }

    bool canRunCheats() {
        return !isSafeMode();
    }

    void showStatus() {
        log::info("MegaCheat loaded!");
    }
}
