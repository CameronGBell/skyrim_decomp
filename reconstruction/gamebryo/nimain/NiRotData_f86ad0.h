// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the fo4-pdb sibling symbol file; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched unit NiSkinPartition_f60e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRotData, NiRotData::numKeys, ::keys, ::type, ::keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiRotKey: SYMBOLS(fo4-pdb); declared in the included animation key header
// GetSequenceData, SetKeys, a_startTime, a_endTime, a_out, a_keys, a_numKeys, a_type: GUESS(low)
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

class NiRotData : public NiObject
{
public:
    // Copies the rotation keys between two times into a copy of this rotation data and returns it.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiRotData>& a_out);  // compared: 0xf86ad0

    // Replaces the keys, their number and their type; callee at 0xf869a0, declared only.
    void SetKeys(NiRotKey* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);

    std::uint32_t           numKeys;  // 10
    NiRotKey*               keys;     // 18
    NiAnimationKey::KeyType type;     // 20
    std::uint8_t            keySize;  // 24
};
static_assert(sizeof(NiRotData) == 0x28, "NiRotData size");
