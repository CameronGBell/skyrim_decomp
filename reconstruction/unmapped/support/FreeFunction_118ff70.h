// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118ff70 Function118ff70
// Adapted bodies: none
// Function118ff70, Target_118ff70, Owner_118ff70, active_d0, items_240, target_498, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_07, vfn_08, vfn_09: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target_118ff70
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06();
    virtual void vfn_07();
    virtual void vfn_08();
    virtual void vfn_09(void* a_item, std::uint32_t a_arg2, std::uint32_t a_arg3);
};

struct Owner_118ff70
{
    std::uint8_t unk_00[0xD0];
    std::int32_t active_d0;
    std::uint8_t unk_d4[0x16C];
    void* items_240[0x4B];
    Target_118ff70* target_498;
};

void Function118ff70(Owner_118ff70* a_owner, std::int32_t a_index);
