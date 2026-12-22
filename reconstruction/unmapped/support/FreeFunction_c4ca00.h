// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc4ca00 Functionc4ca00
// Adapted bodies: none
// Functionc4ca00, Dispatcher_c4ca00, value_18, value_1c, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Dispatcher_c4ca00
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04(float a_arg2, std::uint32_t a_p18, void* a_arg3, std::uint32_t a_p1c, void* a_arg4, void* a_arg5);

    std::uint8_t unk_08[0x10];
    std::uint32_t value_18;
    std::uint32_t value_1c;
};

void Functionc4ca00(Dispatcher_c4ca00* a_self, float a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);
