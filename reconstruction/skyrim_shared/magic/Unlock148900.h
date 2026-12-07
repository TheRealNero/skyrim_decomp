// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; names from community declarations.
// Unlock148900: GUESS(low) STANDIN; the PDB owner is Effect
// Unlock148900::GetArea, Unlock148900::effectItem, Unlock148900::baseEffect, EffectItem, EffectSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectItem::magnitude, EffectItem::area, EffectSetting::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::kNoAreaBit: GUESS(low); bit index of the community kNoArea flag
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting {
    static constexpr std::uint32_t kNoAreaBit = 11;  // kNoArea = 1 << 11

    std::uint64_t unk00[13];
    std::uint32_t flags;
};

static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset mismatch");

struct EffectItem {
    std::uint32_t magnitude;
    std::uint32_t area;
};

static_assert(offsetof(EffectItem, area) == 0x04, "EffectItem::area offset mismatch");

class Unlock148900 {
public:
    EffectItem effectItem;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    EffectSetting* baseEffect;

    std::uint32_t GetArea() const;
};

static_assert(offsetof(Unlock148900, baseEffect) == 0x10, "Unlock148900::baseEffect offset mismatch");
