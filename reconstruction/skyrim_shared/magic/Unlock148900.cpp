// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x148900 Unlock148900::GetArea
// CI hash: 0x148900 ?GetArea@Unlock148900@@QEBAIXZ
// Cookbook: 0x148900 16
// Adapted bodies: none
#include "Unlock148900.h"

namespace
{
    bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }
}

// Effects whose base effect is flagged no-area report an area of zero.
std::uint32_t Unlock148900::GetArea() const
{
    if (HasFlagBit(baseEffect->flags, EffectSetting::kNoAreaBit)) {
        return 0;
    }
    return effectItem.area;
}
