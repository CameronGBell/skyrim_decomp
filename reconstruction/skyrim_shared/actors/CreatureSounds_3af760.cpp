// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3af760 CreatureSounds::Function3af760
// CI hash: 0x3af760 ?Function3af760@CreatureSounds@@QEAAPEAVTESSound@@AEBVBSFixedString@@@Z
// GetSharedGenerator, GetSoundType, ChooseSound, generator, result, a_type, a_list, kChanceRange, kSoundTypeCount: GUESS(low)
// Adapted bodies: none
#include "CreatureSounds_3af760.h"

namespace
{
    constexpr std::uint32_t kChanceRange = 100;  // the bound of the draw
    constexpr std::uint32_t kSoundTypeCount = 8;
}

// The game's shared generator, which is made on first use.
inline Generator_ce4400& GetSharedGenerator()
{
    static Generator_ce4400 generator;
    return generator;
}

// The number of the sound type that a_type names; kSoundTypeCount for another name.
inline std::uint32_t GetSoundType(const BSFixedString& a_type)
{
    if (a_type.value == Obj174b860::g_unk31e0410.value) {
        return 0;
    }
    if (a_type.value == Obj174b830::g_unk31e0418.value) {
        return 1;
    }
    if (a_type.value == Obj174b810::g_unk31e0420.value) {
        return 2;
    }
    if (a_type.value == Obj174b850::g_unk31e0428.value) {
        return 3;
    }
    if (a_type.value == Obj174b840::g_unk31e0430.value) {
        return 4;
    }
    if (a_type.value == Obj174b880::g_unk31e0438.value) {
        return 5;
    }
    if (a_type.value == Obj174b870::g_unk31e0440.value) {
        return 6;
    }
    if (a_type.value == Obj174b820::g_unk31e0448.value) {
        return 7;
    }
    return kSoundTypeCount;
}

// Draws a sound of a list: the first entry whose soundChance is above a new draw. Null without one.
inline TESSound* ChooseSound(const BSTArray<CreatureSoundEntry*, BSTArrayHeapAllocator>* a_list)
{
    if (!a_list) {
        return nullptr;
    }
    TESSound* result = nullptr;
    for (CreatureSoundEntry* const entry : *a_list) {
        if (entry && GetSharedGenerator().Functionce44e0(kChanceRange) < entry->soundChance) {
            result = entry->sound;
            break;
        }
    }
    return result;
}

// Draws a sound of the named type; null for another name or without a list for it.
TESSound* CreatureSounds::Function3af760(const BSFixedString& a_type)
{
    TESSound* result = nullptr;
    const std::uint32_t type = GetSoundType(a_type);
    if (type < kSoundTypeCount) {
        result = ChooseSound(unk00[type]);
    }
    return result;
}
