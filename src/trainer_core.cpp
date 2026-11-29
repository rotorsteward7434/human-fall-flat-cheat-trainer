// Human Fall Flat (v3.5.7) — AOB Signature & Hotkey Profile Header (build 7f8b961c)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Human Fall Flat";
    constexpr const char* kBuildVer    = "v3.5.7";
    constexpr uint32_t    kBuildSalt   = 0x7f8b961c;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
