// Source exposure: mixed (community declarations and RTTI class names; pinned image listing; repo declarations).
// Code origin: original reconstruction from the pinned image listing; the smart pointer comes from NiTransformData_f70c60.h through NiBoolData_f75200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, CopyMembers, value, boolData, lastIndex, a_dest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiBoolData_f75200.h"

class NiCloningProcess;

class NiKeyBasedInterpolator : public NiRefObject
{
public:
    void CopyMembers(NiKeyBasedInterpolator* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf6e5a0

    std::uint8_t unk08[0x8];  // 10
};

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    void CopyMembers(NiBoolInterpolator* a_dest, NiCloningProcess& a_cloning);  // compared: 0xf75760

    bool value;                      // 18
    NiPointer<NiBoolData> boolData;  // 20
    std::uint32_t lastIndex;         // 28
};
static_assert(offsetof(NiBoolInterpolator, boolData) == 0x20, "NiBoolInterpolator boolData offset");
