// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaaefd0 Functionaaefd0
// Adapted bodies: none
// Functionaaefd0, ByteSink_aaefd0, ByteWriter_aaefd0, sink_10, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ByteSink_aaefd0
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04(const std::uint8_t* a_data, std::uint32_t a_count);
};

struct ByteWriter_aaefd0
{
    std::uint8_t unk_00[0x10];
    ByteSink_aaefd0* sink_10;
};

ByteWriter_aaefd0* Functionaaefd0(ByteWriter_aaefd0* a_writer, std::uint8_t a_value);
