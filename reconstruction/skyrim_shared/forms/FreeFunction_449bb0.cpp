// Source exposure: mixed (the pinned image listing; the sources of skyrim_shared/forms/FormChunkReader29ec80.h and skyrim/ai/combat/BGSAttackDataMap_44a880.h, labelled there).
// Code origin: the body follows the accepted reader in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp, with the members from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp
// 0x449bb0 Function449bb0
// CI hash: 0x449bb0 ?Function449bb0@@YAXAEAUAttackData@@PEAVTESFile@@@Z
#include "FreeFunction_449bb0.h"

// 0x449bb0
// Reads the numbers of one kind of attack, leaving what the chunk is too short for.
void Function449bb0(AttackData& a_data, TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadWord(a_data.damageMult);
    stream.ReadWord(a_data.attackChance);
    stream.ReadReference(a_data.attackSpell);
    stream.ReadWord(a_data.flags);
    stream.ReadWord(a_data.attackAngle);
    stream.ReadWord(a_data.strikeAngle);
    stream.ReadWord(a_data.staggerOffset);
    stream.ReadReference(a_data.attackType);
    stream.ReadWord(a_data.knockDown);
    stream.ReadWord(a_data.recoveryTime);
    stream.ReadWord(a_data.staminaMult);
}
