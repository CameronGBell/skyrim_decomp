// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbc9620 Functionbc9620
// Adapted bodies: none
// Functionbc9620, InnerStream_bc9620, StreamWrapper_bc9620, flags_10, stream_10, total_18, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct InnerStream_bc9620
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06(void* a_buffer, std::int64_t a_size, std::uint64_t* a_outWritten);

    std::uint8_t unk_08[0x8];
    std::uint8_t flags_10;
};

struct StreamWrapper_bc9620
{
    std::uint8_t unk_00[0x10];
    InnerStream_bc9620* stream_10;
    std::uint64_t total_18;
};

void Functionbc9620(StreamWrapper_bc9620* a_wrapper, void* a_buffer, std::int32_t a_size);
