// Source exposure: mixed (community declarations through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitData: from the merged header HitData_7ef7d0.h, labelled there
// HitRecord805a40, HitRecord805a40::HitRecord805a40, ObjectHandle805a40, ObjectHandle805a40::handle, Identifier805a40, Identifier805a40::Clear, unk00, unk04, unk0C, unk10, unk18, unk0A8, unk0B0: GUESS(low) STANDIN; the class is not identified
#pragma once

#include "HitData_7ef7d0.h"

#include <cstddef>
#include <cstdint>

// guess: a handle, empty at first
struct ObjectHandle805a40
{
    ObjectHandle805a40() : handle(0) {}

    std::uint32_t handle;  // 00
};

// guess: a second identifier of six bytes, zero at first
struct Identifier805a40
{
    void Clear()
    {
        unk00 = 0;
        unk04 = 0;
    }

    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
};

class HitRecord805a40
{
public:
    HitRecord805a40();  // compared: 0x805a40

    std::uint32_t      unk00;   // 00
    Identifier805a40   unk04;   // 04
    ObjectHandle805a40 unk0C;   // 0C
    std::int32_t       unk10;   // 10
    HitData            unk18;   // 18
    void*              unk0A8;  // A8
    std::uint32_t      unk0B0;  // B0
};
static_assert(offsetof(HitRecord805a40, unk18) == 0x18, "HitRecord805a40::unk18 offset");
static_assert(offsetof(HitRecord805a40, unk0A8) == 0xA8, "HitRecord805a40::unk0A8 offset");
