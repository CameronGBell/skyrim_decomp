// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; sibling sources; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h and skyrim/magic/MagicCaster_5d0320.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 resembles TESObjectREFR::GetMagicCaster (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 resembles NonActorMagicCaster::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8cc0 TESObjectREFR::GetMagicCaster
// CI hash: 0x2e8cc0 ?GetMagicCaster@TESObjectREFR@@UEAAPEAVMagicCaster@@W4CastingSource@MagicSystem@@@Z
// Adapted bodies: none known. A similarity scan reports TESObjectREFR::GetMagicCaster as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 and NonActorMagicCaster::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 (both CC0-1.0).
// Labels: in the header of this unit.
#include "TESObjectREFR_2e8cc0.h"

// 0x2e8cc0
// Returns the reference's non-actor magic caster, adding one to its extra data when none is there yet.
MagicCaster* TESObjectREFR::GetMagicCaster(MagicSystem::CastingSource)
{
    BSWriteLockGuard locker(extraList._lock);
    NonActorMagicCaster* caster = static_cast<NonActorMagicCaster*>(GetByTypeLocked(extraList, ExtraDataType::kNonActorMagicCaster));
    if (!caster) {
        caster = new NonActorMagicCaster(this);
        extraList._extraData.Add(caster);
        AddChange(0x80000000);
    }
    return caster;
}
