// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence: EXE_RTTI
// unk50, unk60, unk70, unk80, unk90, unk94, unk98, unkA0, unkA8, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); members are named by their offset, which with the size is from the listing
// Func4_140A3E0A0: CRASHLOGGER_PDB(59818@2026.10.24)
// Elements of unk50, unk60, unk70 and unk80: the destructor (hkbSequence_b19c30.cpp) calls removeReference on every one, so they are counted objects.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbSequence : public hkbModifier
{
public:
    hkbSequence();
    ~hkbSequence() override;
    void Func4_140A3E0A0();

    hkArray<hkReferencedObject*> unk50;  // 50
    hkArray<hkReferencedObject*> unk60;  // 60
    hkArray<hkReferencedObject*> unk70;  // 70
    hkArray<hkReferencedObject*> unk80;  // 80
    std::int32_t                 unk90;  // 90
    std::int32_t                 unk94;  // 94
    hkRefPtr<hkReferencedObject> unk98;  // 98
    hkRefPtr<hkReferencedObject> unkA0;  // A0
    hkRefPtr<hkReferencedObject> unkA8;  // A8
    hkArray<std::int32_t>        unkB0;  // B0
    hkArray<std::int32_t>        unkC0;  // C0
    hkArray<std::int32_t>        unkD0;  // D0
    hkArray<std::int32_t>        unkE0;  // E0
    float                        unkF0;  // F0
    hkBool                       unkF4;  // F4
};
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
