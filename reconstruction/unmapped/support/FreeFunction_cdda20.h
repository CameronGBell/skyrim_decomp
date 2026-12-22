// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcdda20 Functioncdda20
// Adapted bodies: none
// Functioncdda20, Target_cdda20, Owner_cdda20, target_438, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target_cdda20
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02(void** a_out);
};

struct Owner_cdda20
{
    std::uint8_t unk_00[0x438];
    Target_cdda20* target_438;
};

bool Functioncdda20(Owner_cdda20* a_owner, void** a_out);
