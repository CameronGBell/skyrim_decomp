// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x118ba30 BSEffectShaderProperty::Unk_3B
// Adapted bodies: none
#include "BSEffectShaderProperty_118ba30.h"

// Clears flag4A0, updates pass498 with the mapped slot and local constants when ptr490 is present, and binds ptr488.
void BSEffectShaderProperty::Unk_3B()
{
    if (!flagC0) {
        return;
    }

    const std::uint32_t rawIdx = field720;
    flag4A0 = false;
    if (ptr490 != nullptr) {
        const EffectConsts118ba30 consts = g_effectConsts118ba30;
        const std::int32_t idx = rawIdx < 0xFu ? static_cast<std::int32_t>(rawIdx) : 0;
        const std::int32_t mapped = g_slotMap118ba30[idx];
        pass498->Slot23(slots3D8[mapped], consts.values, 0xFFFFFFFFu);
    }

    void* const resource = ptr488;
    ptr4A8 = resource;
    pass498->Slot24(resource, field4A4);
}
