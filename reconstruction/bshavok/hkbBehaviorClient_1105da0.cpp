// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, its run-time type information and its reflection data; sibling sources through the included shared headers; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the error report and the growth of an array follow bshavok/hkbBehaviorClient_1105bd0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// 0x1105da0 hkbBehaviorClient_1105da0::Function1105da0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_6_o2.cpp:7 does the same steps in Fallout 4, with placeholder names and raw offsets; this unit does not take its text (CC0-1.0)
// Adapted bodies: the error report and the growth of an array, from hkbBehaviorClient_1105bd0::Function1106b70 (bshavok/hkbBehaviorClient_1105bd0.cpp)
#include "hkbBehaviorClient_1105da0.h"

// Makes a_target a copy of a_source; the storage is replaced when it is too small.
// HavokArrayCopy::Copy of bshavok/HavokArrayCopy.h does the same job, but it tests for borrowed storage in another way and
// does not reproduce this function. The body below is written here.
static __forceinline void copySkinIds(hkArray_1105bd0<std::uint64_t>& a_target, const hkArray_1105bd0<std::uint64_t>& a_source)  // forced inline: hot path: a small array helper that is used for both kinds of skin
{
    if (a_target.GetCapacity() < a_source._size) {
        if ((a_target._capacityAndFlags & a_target.kNotOwnedFlag) == 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(a_target._data, a_target.GetCapacity() * static_cast<int>(sizeof(std::uint64_t)));
        }
        a_target.AllocateStorage(a_source._size);
    }
    const std::int32_t count = a_source._size;
    a_target._size = count;
    a_target.CopyElements(a_target._data, a_source._data, count);
}

namespace
{
    // Room for the text of the warning, and the source line it is reported from.
    constexpr std::int32_t kTextSize = 0x200;
    constexpr std::int32_t kWarningLine = 631;
}

// Copies the skins into the state of a character and tells the listeners.
void hkbBehaviorClient_1105da0::Function1105da0(const hkbCharacterSkinInfo_1105da0* a_info)
{
    hkbClientCharacterState* const character = Function1104fb0(a_info->characterId);
    if (character) {
        character->deformableSkinIds._size = 0;
        character->rigidSkinIds._size = 0;
        copySkinIds(character->deformableSkinIds, a_info->deformableSkins);
        copySkinIds(character->rigidSkinIds, a_info->rigidSkins);

        for (std::int32_t index = 0; index < listeners._size; ++index) {
            listeners._data[index]->Slot05(this, a_info->characterId);
        }
    } else {
        char        text[kTextSize];
        hkErrStream stream(text, sizeof(text));
        stream << g_text1a97ef0;
        g_hkError->Message(kMessageWarning, kUnknownSkinCharacterId, text, g_sourceFile1a97ec0, kWarningLine);
    }
}
