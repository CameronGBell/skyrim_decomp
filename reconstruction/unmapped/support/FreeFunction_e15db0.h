// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe15db0 Functione15db0
// Adapted bodies: none
// Functione15db0, BaseStream_e15db0, BufferedStream_e15db0, stream_10, mode_20, cursor_24, limit_28, offset_30, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BaseStream_e15db0
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual std::int64_t vfn_05();
};

struct BufferedStream_e15db0
{
    std::uint8_t unk_00[0x10];
    BaseStream_e15db0* stream_10;
    std::uint8_t unk_18[0x8];
    std::uint32_t mode_20;
    std::uint32_t cursor_24;
    std::uint32_t limit_28;
    std::uint32_t unk_2c;
    std::int64_t offset_30;
};

std::int64_t Functione15db0(BufferedStream_e15db0* a_self);
