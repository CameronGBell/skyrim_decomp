// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the fo4-pdb sibling symbol file; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched unit NiSkinPartition_f60e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorData, NiColorData::numKeys, ::keys, ::type, ::keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiColorKey: SYMBOLS(fo4-pdb)
// GetSequenceData, ReplaceKeys, a_startTime, a_endTime, a_out, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiAnimationKey_f602e0.h"
#include "gamebryo/nimain/NiPointer.h"

// The object base: only the deep-copy helper this unit calls.
class NiObject : public NiRefObject
{
public:
    void CreateDeepCopy(NiPointer<NiObject>& a_out);  // callee at 0xedca40
};

class NiColorData : public NiObject
{
public:
    // Copies the color keys between two times into a copy of this color data and returns it.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiColorData>& a_out);  // compared: 0xf62090

    // Replaces the keys, their number and their type; callee at 0xf61f60, declared only.
    void ReplaceKeys(NiColorKey* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);

    std::uint32_t           numKeys;  // 10
    NiColorKey*             keys;     // 18
    NiAnimationKey::KeyType type;     // 20
    std::uint8_t            keySize;  // 24
};
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");
